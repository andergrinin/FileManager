#include <Windows.h>
#pragma once
namespace FileManager
{
    using namespace System;
    using namespace System::Security::Cryptography;
    using namespace System::IO;
    using namespace System::Collections::Generic;
    using namespace System::Windows::Forms;
    using namespace System::Threading;

    public delegate void ProcessingEventHandler(Object^ sender, bool processing);
    public delegate void SendDetailsEventHandler(String^ path, String^ Name, String^ Size, String^ Type, String^ CreationTime, String^ LastAccess, String^ LastWrite);
    public delegate void UpdateProgressEventHandler(Object^ sender, double progress);
    public delegate void SearchProcessEventHandler(Object^ sender, bool processing);
    public delegate void AddItemDelegate(String^ name, String^ size, String^ extension, String^ path);

    ref class Manager
    {
    public:
        event SendDetailsEventHandler^ DetailsSend;
        event ProcessingEventHandler^ ProcessingEvent;
        event UpdateProgressEventHandler^ UpdateProgress;
        event SearchProcessEventHandler^ SearchProcess;
        event AddItemDelegate^ AddItemToList;
        static void CreateDir(String^ Path, String^ Name)
        {
            String^ folderPath = Path::Combine(Path, Name);

            // Перевіряємо, чи папка вже існує
            if (Directory::Exists(folderPath))
            {
                // Якщо папка вже існує, запитуємо користувача, чи він хоче її видалити
                System::Windows::Forms::DialogResult result = MessageBox::Show("Папка '" + Name + "' вже існує. Бажаєте видалити її і створити нову?", "Папка існує", MessageBoxButtons::YesNo, MessageBoxIcon::Question);

                if (result == System::Windows::Forms::DialogResult::Yes)
                {
                    try
                    {
                        // Видаляємо існуючу папку
                        Directory::Delete(folderPath, true);
                    }
                    catch (IOException^ ex)
                    {
                        // Обробка винятку в разі, якщо не вдалося видалити папку
                        MessageBox::Show("Не вдалося видалити папку: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
                        return;
                    }
                }
                else
                {
                    // Якщо користувач відмовився видаляти папку, виходимо з функції
                    return;
                }
            }

            // Створюємо нову папку
            try
            {
                Directory::CreateDirectory(folderPath);
                MessageBox::Show("Папка '" + Name + "' успішно створена!", "Успіх", MessageBoxButtons::OK, MessageBoxIcon::Information);
            }
            catch (IOException^ ex)
            {
                // Обробка винятку в разі, якщо не вдалося створити папку
                MessageBox::Show("Не вдалося створити папку: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
        }
        static void CreateNFile(String^ Path, String^ Name)
        {
            String^ filePath = Path::Combine(Path, Name);

            // Перевіряємо, чи файл вже існує
            if (File::Exists(filePath))
            {
                // Якщо файл вже існує, запитуємо користувача, чи він хоче його видалити
                System::Windows::Forms::DialogResult result = MessageBox::Show("Файл '" + Name + "' вже існує. Бажаєте видалити його і створити новий?", "Файл існує", MessageBoxButtons::YesNo, MessageBoxIcon::Question);

                if (result == System::Windows::Forms::DialogResult::Yes)
                {
                    try
                    {
                        // Видаляємо існуючий файл
                        File::Delete(filePath);
                    }
                    catch (IOException^ ex)
                    {
                        // Обробка винятку в разі, якщо не вдалося видалити файл
                        MessageBox::Show("Не вдалося видалити файл: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
                        return;
                    }
                }
                else
                {
                    // Якщо користувач відмовився видаляти файл, виходимо з функції
                    return;
                }
            }

            // Створюємо новий файл
            try
            {
                FileStream^ fs = File::Create(filePath);
                fs->Close();
                MessageBox::Show("Файл '" + Name + "' успішно створений!", "Успіх", MessageBoxButtons::OK, MessageBoxIcon::Information);
            }
            catch (IOException^ ex)
            {
                // Обробка винятку в разі, якщо не вдалося створити файл
                MessageBox::Show("Не вдалося створити файл: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
        }

    private: System::String^ FormatFileSize(long long bytes)//static
    {
        array<System::String^>^ sizes = { "b", "Kb", "Mb", "Gb", "Tb" };
        int order = 0;
        double len = bytes;
        while (len >= 1024 && order < sizes->Length - 1) {
            order++;
            len = len / 1024;
        }

        return String::Format("{0:0.##} {1}", len, sizes[order]);
    }




    public: static List<Char>^ ListOfDrives()
    {
        try
        {
            List<Char>^ drvs = gcnew List<Char>();
            char iCount = 0;
            char cTestChar = 'A';
            DWORD logDrive;
            logDrive = GetLogicalDrives();

            if (logDrive != 0) {
                for (iCount = 0; iCount < sizeof(DWORD) * 8; iCount++)
                {
                    if (logDrive & (1 << iCount))
                    {
                        drvs->Add(char(iCount + cTestChar));

                    }
                }
            }
            return drvs;
        }
        catch (Exception^ ex)
        {
            MessageBox::Show("Сталася помилка: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }

    public: static String^ removeLastFolder(String^ path) {
        int lastSlash = path->LastIndexOf("\\");
        if (lastSlash >= 0) {
            System::String^ newPath = path->Substring(0, lastSlash);
            lastSlash = newPath->LastIndexOf("\\");
            if (lastSlash >= 0) {
                return newPath->Substring(0, lastSlash + 1);
            }
        }
        return path;
    }
    public: static void StartFile(String^ Path)
    {
        try
        {
            System::Diagnostics::Process::Start(Path);
        }
        catch (Exception^ e)
        {
            System::Windows::Forms::MessageBox::Show("Не вдалося запустити файл: " +
                e->Message, "Помилка", System::Windows::Forms::MessageBoxButtons::OK,
                System::Windows::Forms::MessageBoxIcon::Error);
        }
    }




    public:
        Manager() {}
        ~Manager() {}

        void Copy(String^ sourcePath, String^ destinationPath)
        {
            Thread^ copyThread = gcnew Thread(gcnew ParameterizedThreadStart(this, &Manager::CopyThread));
            copyThread->IsBackground = true;
            copyThread->Start(gcnew System::Tuple<String^, String^>(sourcePath, destinationPath));
        }
        void Move(String^ sourcePath, String^ destinationPath)
        {
            Thread^ moveThread = gcnew Thread(gcnew ParameterizedThreadStart(this, &Manager::MoveThread));
            moveThread->IsBackground = true;
            moveThread->Start(gcnew System::Tuple<String^, String^>(sourcePath, destinationPath));
        }
        void Delete(String^ path)
        {
            ProcessingEvent(this, 1);
            try
            {
                if (File::Exists(path))
                {
                    // Видаляємо файл
                    File::Delete(path);
                }
                else if (Directory::Exists(path))
                {
                    // Видаляємо папку
                    Directory::Delete(path, true);
                }
                UpdateProgress(this, 100.0);
            }
            catch (Exception^ ex)
            {
                MessageBox::Show(ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
            ProcessingEvent(this, 0);
        }
        void SearchFile(String^ directory, String^ searchPattern, bool refresh)
        {
            SearchProcess(this, 1);
            Thread^ searchThread = gcnew Thread(gcnew ParameterizedThreadStart(this, &Manager::SearchFilesThread));
            searchThread->IsBackground = true;
            searchThread->Start(gcnew System::Tuple<String^, String^, bool, bool>(directory, searchPattern, 1, refresh));
        }
        void FileDetails(String^ path)
        {
            SearchProcess(this, 1);
            Thread^ detailsThread = gcnew Thread(gcnew ParameterizedThreadStart(this, &Manager::DisplayPropertiesThread));
            detailsThread->IsBackground = true;
            detailsThread->Start(gcnew System::Tuple<String^>(path));
        }
        void encFile(String^ Name, String^ path)
        {
            ProcessingEvent(this, 1);
            Thread^ detailsThread = gcnew Thread(gcnew ParameterizedThreadStart(this, &Manager::EncryptFileManager));
            detailsThread->IsBackground = true;
            detailsThread->Start(gcnew System::Tuple<String^, String^>(Name, path));
        }
        void decFile(String^ Name, String^ path, String^ key)
        {
            ProcessingEvent(this, 1);
            Thread^ detailsThread = gcnew Thread(gcnew ParameterizedThreadStart(this, &Manager::DecryptFileManager));
            detailsThread->IsBackground = true;
            detailsThread->Start(gcnew System::Tuple<String^, String^, String^>(Name, path, key));
        }
        void RenameFile(String^ path, String^ oldname, String^ newname)
        {
            //ProcessingEvent(this, 1);
            Thread^ renameThread = gcnew Thread(gcnew ParameterizedThreadStart(this, &Manager::RenameFileOrFolder));
            renameThread->IsBackground = true;
            renameThread->Start(gcnew System::Tuple<String^, String^, String^>(path, oldname, newname));
        }

    private:
        void MoveThread(Object^ data)
        {
            ProcessingEvent(this, 1);
            auto args = safe_cast<System::Tuple<String^, String^>^>(data);
            String^ sourcePath = args->Item1;
            String^ destinationPath = args->Item2;
            try
            {
                if (File::Exists(sourcePath))
                {
                    if (File::Exists(destinationPath))
                    {
                        auto result = MessageBox::Show("Файл з такою ж назвою вже існує. Замінити?", "Підтвердження", MessageBoxButtons::YesNo, MessageBoxIcon::Question);
                        if (result == DialogResult::Yes)
                        {
                            MoveFileWithProgress(sourcePath, destinationPath);
                        }
                    }
                    else
                    {
                        MoveFileWithProgress(sourcePath, destinationPath);
                    }
                }
                else if (Directory::Exists(sourcePath))
                {
                    if (Directory::Exists(destinationPath))
                    {
                        auto result = MessageBox::Show("Папка з такою ж назвою вже існує. Замінити?", "Підтвердження", MessageBoxButtons::YesNo, MessageBoxIcon::Question);
                        if (result == DialogResult::Yes)
                        {
                            MoveDirectoryWithProgress(sourcePath, destinationPath);
                        }
                    }
                    else
                    {
                        MoveDirectoryWithProgress(sourcePath, destinationPath);
                    }
                }
            }
            catch (Exception^ ex)
            {
                // Обробка помилок
                MessageBox::Show(ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
            finally
            {
                ProcessingEvent(this, 0);
            }
        }
        void CopyThread(Object^ data)
        {
            ProcessingEvent(this, 1);
            auto args = safe_cast<System::Tuple<String^, String^>^>(data);
            String^ sourcePath = args->Item1;
            String^ destinationPath = args->Item2;
            try
            {
                if (File::Exists(sourcePath))
                {
                    // Копіюємо файл
                    CopyFileWithProgress(sourcePath, destinationPath);
                }
                else if (Directory::Exists(sourcePath))
                {
                    // Копіюємо папку
                    CopyDirectoryWithProgress(sourcePath, destinationPath);
                }
            }
            catch (Exception^ ex)
            {
                // Обробка помилок
                MessageBox::Show(ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
            finally
            {
                ProcessingEvent(this, 0);
            }
        }

        void CopyFileWithProgress(String^ sourceFile, String^ destinationFile)
        {
            FileStream^ sourceStream = File::OpenRead(sourceFile);
            FileStream^ destinationStream = File::Create(destinationFile);
            long long fileSize = sourceStream->Length;
            long long totalBytesRead = 0;
            const int bufferSize = 1024 * 1024;
            array<Byte>^ buffer = gcnew array<Byte>(bufferSize);
            long bytesRead;

            while ((bytesRead = sourceStream->Read(buffer, 0, bufferSize)) > 0)
            {
                destinationStream->Write(buffer, 0, bytesRead);
                totalBytesRead += bytesRead;
                if (totalBytesRead > fileSize)
                    totalBytesRead = fileSize;
                double progressPercentage = (totalBytesRead * 100.0) / fileSize;
                UpdateProgress(this, progressPercentage);
            }

            if (sourceStream != nullptr)
                sourceStream->Close();

            if (destinationStream != nullptr)
                destinationStream->Close();
        }
        void CopyDirectoryWithProgress(String^ sourceDir, String^ destDir)
        {
            array<String^>^ files = Directory::GetFiles(sourceDir);
            array<String^>^ dirs = Directory::GetDirectories(sourceDir);
            Directory::CreateDirectory(destDir);
            int totalFiles = files->Length + dirs->Length;
            int processedFiles = 0;
            for each (String ^ file in files)
            {
                String^ destFile = Path::Combine(destDir, Path::GetFileName(file));
                CopyFileWithProgress(file, destFile);
                processedFiles++;
                double progressPercentage = (((double)processedFiles / totalFiles) * 100.0);
                UpdateProgress(this, progressPercentage);
            }
            for each (String ^ subdir in dirs)
            {
                String^ destSubDir = Path::Combine(destDir, Path::GetFileName(subdir));
                CopyDirectoryWithProgress(subdir, destSubDir);
            }
        }

        // Метод для переміщення файлу з оновленням прогресу
        void MoveFileWithProgress(String^ sourceFile, String^ destinationFile)
        {
            // Копіюємо файл
            CopyFileWithProgress(sourceFile, destinationFile);

            // Після копіювання видаляємо вихідний файл
            File::Delete(sourceFile);
        }

        // Метод для переміщення папки з оновленням прогресу
        void MoveDirectoryWithProgress(String^ sourceDir, String^ destDir)
        {
            // Копіюємо папку
            CopyDirectoryWithProgress(sourceDir, destDir);

            // Після копіювання видаляємо вихідну папку
            Directory::Delete(sourceDir, true);
        }

        void SearchFilesThread(Object^ data)
        {
            auto args = safe_cast<System::Tuple<String^, String^, bool, bool>^>(data);
            String^ directory = args->Item1;
            String^ searchPattern = args->Item2;
            bool initial = args->Item3;
            bool refresh = args->Item4;
            try
            {
                // Шукаємо файли в поточній директорії
                array<String^>^ files = Directory::GetFiles(directory, searchPattern);
                array<String^>^ subDirectoriesSearch = Directory::GetDirectories(directory, searchPattern);
                int totalFiles = files->Length + subDirectoriesSearch->Length;
                int processedFiles = 0;
                if (refresh)AddItemToList("..", "", "Folder", directory);
                else if (initial) AddItemToList(".", "", "Folder", directory);
                for  each (String ^ dir in subDirectoriesSearch)
                {
                    DirectoryInfo^ dirInfo = gcnew DirectoryInfo(dir);
                    String^ dirName = dirInfo->Name;
                    AddItemToList(dirName, "", "Folder", directory);
                    processedFiles++;
                    double progress = ((processedFiles / totalFiles) * 100.0);
                }
                for each (String ^ file in files)
                {
                    FileInfo^ fileInfo = gcnew FileInfo(file);
                    String^ fileName = Path::GetFileName(file);
                    String^ fileSize = FormatFileSize(fileInfo->Length);
                    String^ fileExtension = Path::GetExtension(file);
                    if (fileExtension == "")fileExtension = "Undefined";
                    String^ filePath = file;
                    AddItemToList(fileName, fileSize, fileExtension, directory);
                    processedFiles++;
                    double progress = ((processedFiles / totalFiles) * 100.0);
                }

                // Рекурсивно шукаємо файли в піддиректоріях
                if (!refresh) {
                    array<String^>^ subDirectories = Directory::GetDirectories(directory);
                    for each (String ^ subDir in subDirectories)
                    {
                        if (subDir == "." || subDir == "..")continue;
                        Tuple<String^, String^, bool, bool>^ param = gcnew Tuple<String^, String^, bool, bool>(subDir + "\\", searchPattern, 0, refresh);
                        SearchFilesThread(param);
                    }
                }
            }

            catch (Exception^ ex)
            {
                // Обробка помилок
                MessageBox::Show(ex->Message + " " + directory, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
            finally
            {
                if (initial)SearchProcess(this, 0);
                //MessageBox::Show(" " + directory, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
        }

        void DisplayPropertiesThread(Object^ data)
        {
            auto args = safe_cast<System::Tuple<String^>^>(data);
            String^ path = args->Item1;
            try
            {
                // Перевіряємо, чи існує вказаний шлях (файл або папка)
                if (File::Exists(path) || Directory::Exists(path))
                {
                    // Отримуємо інформацію про об'єкт (файл або папка)
                    FileSystemInfo^ info;
                    if (File::Exists(path))
                    {
                        info = gcnew FileInfo(path);
                    }
                    else if (Directory::Exists(path))
                    {
                        info = gcnew DirectoryInfo(path);
                    }
                    String^ Name = info->Name;
                    String^ Size;
                    String^ Type = info->GetType() == DirectoryInfo::typeid ? "Папка" : Path::GetExtension(path);
                    String^ CreationTime = info->CreationTime.ToString();
                    String^ LastAccess = info->LastAccessTime.ToString();
                    String^ LastWrite = info->LastWriteTime.ToString();
                    if (info->GetType() == FileInfo::typeid)
                    {
                        Size = FormatFileSize(((FileInfo^)info)->Length);
                    }
                    else
                    {
                        long long totalSize = GetDirectorySize(path);
                        Size = FormatFileSize(totalSize);
                    }
                    DetailsSend(path, Name, Size, Type, CreationTime, LastAccess, LastWrite);
                }
                else
                {
                    MessageBox::Show("Об'єкт за вказаним шляхом не існує!", "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
                }
            }
            catch (Exception^ ex)
            {
                MessageBox::Show("Сталася помилка: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
            finally
            {
                SearchProcess(this, 0);
            }
        }

        // Функція для обчислення розміру папки
        long long GetDirectorySize(String^ path)
        {
            long long totalSize = 0;

            // Отримуємо список файлів та піддиректорій в даній папці
            array<String^>^ files = Directory::GetFiles(path);
            array<String^>^ directories = Directory::GetDirectories(path);

            // Додаємо розмір усіх файлів в папці
            for each (String ^ file in files)
            {
                FileInfo^ fileInfo = gcnew FileInfo(file);
                totalSize += fileInfo->Length;
            }

            // Рекурсивно обчислюємо розмір усіх піддиректорій
            for each (String ^ directory in directories)
            {
                totalSize += GetDirectorySize(directory);
            }

            return totalSize;
        }



        void EncryptFileManager(Object^ data)
        {
            auto args = safe_cast<System::Tuple<String^, String^>^>(data);
            String^ fileName = args->Item1;
            String^ path = args->Item2;
            String^ filePath = Path::Combine(path, fileName);
            String^ outputFileName = filePath + ".encrypted";

            try
            {
                // Generate a random key
                array<Byte>^ key = GenerateRandomBytes(32);
                // Generate the initialization vector
                array<Byte>^ iv = GenerateRandomBytes(16);

                // Write the key to a key file
                String^ keyFilePath = Path::ChangeExtension(filePath, ".key");
                WriteKeyToFile(key, keyFilePath);
                // Open the input and output files
                FileStream^ inFile = gcnew FileStream(filePath, FileMode::Open, FileAccess::Read);
                FileStream^ outFile = gcnew FileStream(filePath + ".aes", FileMode::Create, FileAccess::Write);
                long long fileSize = inFile->Length;
                long long totalBytesRead = 0;

                // Write the IV to the output file
                outFile->Write(iv, 0, 16);

                // Create AES encryption object
                Aes^ aes = Aes::Create();
                aes->Key = key;
                aes->IV = iv;

                // Create AES encryptor
                ICryptoTransform^ encryptor = aes->CreateEncryptor();

                // Create CryptoStream to perform the encryption
                CryptoStream^ cryptoStream = gcnew CryptoStream(outFile, encryptor, CryptoStreamMode::Write);

                // Encrypt data
                array<Byte>^ buffer = gcnew array<Byte>(1024);
                int bytesRead;
                try
                {

                    while ((bytesRead = inFile->Read(buffer, 0, 1024)) > 0) {
                        cryptoStream->Write(buffer, 0, bytesRead);
                        totalBytesRead += bytesRead;
                        double progressPercentage = (totalBytesRead * 100.0) / fileSize;
                        UpdateProgress(this, progressPercentage);
                    }
                    cryptoStream->FlushFinalBlock();
                }
                catch (Exception^ ex)
                {
                    MessageBox::Show("Сталася помилка: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
                }
                finally
                {
                    // Close streams
                    cryptoStream->Close();
                    inFile->Close();
                    outFile->Close();
                }



            }
            catch (Exception^ ex)
            {
                MessageBox::Show("Сталася помилка: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
            finally
            {
                UpdateProgress(this, 100);
                ProcessingEvent(this, 0);
            }
        }

        void DecryptFileManager(Object^ data)
        {
            auto args = safe_cast<System::Tuple<String^, String^, String^>^>(data);
            String^ encryptedFileName = args->Item1;
            String^ directoryPath = args->Item2;
            String^ keyFilePath = args->Item3;
            try
            {
                // Combine directory path and file name
                String^ encryptedFilePath = Path::Combine(directoryPath, encryptedFileName);

                // Read the key from the key file
                array<Byte>^ key = ReadKeyFromFile(keyFilePath);

                // Open the input and output files
                FileStream^ inFile = gcnew FileStream(encryptedFilePath, FileMode::Open, FileAccess::Read);
                FileStream^ outFile = gcnew FileStream(Path::ChangeExtension(encryptedFilePath, ""), FileMode::Create, FileAccess::Write);
                long long fileSize = inFile->Length;
                long long totalBytesRead = 0;
                // Read the IV from the input file
                array<Byte>^ iv = gcnew array<Byte>(16);
                inFile->Read(iv, 0, 16);

                // Create AES encryption object
                Aes^ aes = Aes::Create();
                aes->Key = key;
                aes->IV = iv;

                // Create AES decryptor
                ICryptoTransform^ decryptor = aes->CreateDecryptor();

                // Create CryptoStream to perform the decryption
                CryptoStream^ cryptoStream = gcnew CryptoStream(inFile, decryptor, CryptoStreamMode::Read);

                // Decrypt data
                array<Byte>^ buffer = gcnew array<Byte>(1024);
                int bytesRead;
                try
                {

                    while ((bytesRead = cryptoStream->Read(buffer, 0, 1024)) > 0) {
                        outFile->Write(buffer, 0, bytesRead);
                        totalBytesRead += bytesRead;
                        double progressPercentage = (totalBytesRead * 100.0) / fileSize;
                        UpdateProgress(this, progressPercentage);
                    }
                    //cryptoStream->FlushFinalBlock();
                }
                catch (Exception^ ex)
                {
                    MessageBox::Show("Сталася помилка: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
                }
                finally
                {
                    // Close streams
                    cryptoStream->Close();
                    outFile->Close();
                    inFile->Close();
                }
            }
            catch (Exception^ ex)
            {
                MessageBox::Show("Сталася помилка: " + ex->Message, "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
            finally
            {
                UpdateProgress(this, 100);
                ProcessingEvent(this, 0);
            }

        }
        array<Byte>^ ReadKeyFromFile(String^ keyFilePath) {
            // Read the key from the key file
            array<Byte>^ key = gcnew array<Byte>(32);
            FileStream^ keyFile = gcnew FileStream(keyFilePath, FileMode::Open, FileAccess::Read);
            keyFile->Read(key, 0, 32);
            keyFile->Close();
            return key;
        }
        void WriteKeyToFile(array<Byte>^ key, String^ keyFilePath) {
            // Write the key to the key file
            FileStream^ keyFile = gcnew FileStream(keyFilePath, FileMode::Create, FileAccess::Write);
            keyFile->Write(key, 0, 32);
            keyFile->Close();
        }
        array<Byte>^ GenerateRandomBytes(int size) {
            array<Byte>^ buffer = gcnew array<Byte>(size);
            RNGCryptoServiceProvider::Create()->GetBytes(buffer);
            return buffer;
        }
        void RenameFileOrFolder(Object^ data) {
            auto args = safe_cast<System::Tuple<String^, String^, String^>^>(data);
            String^ path = args->Item1;
            String^ oldname = args->Item2;
            String^ newname = args->Item3;
            ProcessingEvent(this, 1);
            try {
                // Отримуємо повний шлях до старого файлу або папки
                String^ oldpath = Path::Combine(path, oldname);

                // Перевіряємо, чи існує файл або папка зі старою назвою
                if (File::Exists(oldpath) || Directory::Exists(oldpath)) {
                    // Отримуємо розширення старої назви файлу (якщо це файл)
                    String^ extension;
                    if (File::Exists(oldpath))
                        extension = Path::GetExtension(oldname);
                    else
                        extension = ""; // Якщо це папка, то розширення порожнє

                    // Отримуємо новий шлях до файлу або папки з новою назвою
                    String^ newpath;
                    if (File::Exists(oldpath))
                        newpath = Path::Combine(path, newname + extension);
                    else
                        newpath = Path::Combine(path, newname);

                    // Перевіряємо, чи нова назва файлу або папки вже використовується
                    if (File::Exists(newpath) || Directory::Exists(newpath)) {
                        MessageBox::Show("Файл або папка з новою назвою вже існує.");
                        return;
                    }

                    // Переіменуємо файл або папку
                    if (File::Exists(oldpath))
                        File::Move(oldpath, newpath);
                    else if (Directory::Exists(oldpath))
                        Directory::Move(oldpath, newpath);
                    //MessageBox::Show("Файл або папка успішно перейменовані.");
                }
                else {
                    MessageBox::Show("Файл або папка зі старою назвою не знайдені.");
                }
            }
            catch (Exception^ e) {
                MessageBox::Show("Помилка: " + e->Message);
            }
            finally
            {
                ProcessingEvent(this, 0);
            }
        }

    };
}


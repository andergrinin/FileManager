#pragma once
#include "Manager.h"
#include "formAbout.h"
namespace FileManager {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for formMain
	/// </summary>
	public ref class formMain : public System::Windows::Forms::Form
	{
	public:

		formMain(void)
		{
			InitializeComponent();
			AdjustColumnSizes();
			InitializeResizeTimer();
			formabout = gcnew formAbout();

			//
			//TODO: Add the constructor code here
			//
			this->Drive_Selector->DataSource = Manager::ListOfDrives();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~formMain()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmInfo;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiAbout;
	protected:



	private: System::Windows::Forms::ToolStrip^ toolStrip;



	private: System::Windows::Forms::ComboBox^ Drive_Selector;

	protected:

	protected:

	private: System::Windows::Forms::Timer^ resizeTimer;
		   //bool processing=0;

	private: System::Windows::Forms::ToolStripButton^ btnMakeCopy;
	private: System::Windows::Forms::ToolStripButton^ btnRefresh;
	private: System::Windows::Forms::StatusStrip^ statusStrip;








	private: System::Windows::Forms::Panel^ panelDriveAndPath;

	private: System::Windows::Forms::ListView^ FileList;
	private: System::Windows::Forms::ColumnHeader^ FileName;
	private: System::Windows::Forms::ColumnHeader^ FileSize;
	private: System::Windows::Forms::ColumnHeader^ FileType;
	private: System::Windows::Forms::SplitContainer^ MainSplitPanel;
	private: System::Windows::Forms::ToolStripProgressBar^ toolStripProgressBar;


	private: System::Windows::Forms::ToolStripButton^ btnMoveFile;
	private: System::Windows::Forms::ToolStripButton^ btnDeleteFile;
	private: System::Windows::Forms::ColumnHeader^ FilePath;
	private: System::Windows::Forms::ToolStripButton^ btnFindFiles;
	private: System::Windows::Forms::Panel^ panelDetailsAndInfo;

	private: System::Windows::Forms::Panel^ panelInput;

	private: System::Windows::Forms::TextBox^ InputTextBox;

	private: System::Windows::Forms::Label^ labelInputHere;
	private: System::Windows::Forms::TextBox^ CurrentPath;
	private: System::Windows::Forms::ToolStripButton^ btnMakeDir;
	private: System::Windows::Forms::ToolStripButton^ btnCreateFile;
	private: System::Windows::Forms::Label^ detailsName;
	private: System::Windows::Forms::Label^ detailsLastAcces;

	private: System::Windows::Forms::Label^ detailsDateCreated;
	private: System::Windows::Forms::Label^ detailsType;
	private: System::Windows::Forms::Label^ detailsSize;
	private: System::Windows::Forms::Label^ detailsLastChange;
	private: System::Windows::Forms::TextBox^ detailsSizeBox;

	private: System::Windows::Forms::TextBox^ detailsNameBox;
	private: System::Windows::Forms::ToolStripButton^ btnDetails;
	private: System::Windows::Forms::TextBox^ detailsLastWriteBox;

	private: System::Windows::Forms::TextBox^ detailsLastAccessBox;

	private: System::Windows::Forms::TextBox^ detailsDateCreatedBox;
	private: System::Windows::Forms::TextBox^ detailsTypeBox;
	private: System::Windows::Forms::TextBox^ detailsPathBox;
	private: System::Windows::Forms::Label^ detailsPath;
	private: System::Windows::Forms::ToolStripButton^ btnEncrypt;
	private: System::Windows::Forms::ToolStripButton^ btnDecrypt;
	private: System::Windows::Forms::ToolStripButton^ btnBack;
	private: System::Windows::Forms::ToolStripButton^ btnAbout;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiDetails;

	private: System::Windows::Forms::ToolStripMenuItem^ tsmCreate;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiCreateFile;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiCreateDir;




	private: System::Windows::Forms::ToolStripMenuItem^ tsmPrograma;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiBack;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiRefresh;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiSearch;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmFileActions;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiCreateCopy;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiMoveFile;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiDelete;

	private: System::Windows::Forms::ToolStripMenuItem^ tsmiEncrypt;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiDecrypt;



























	private: System::Windows::Forms::ToolStripButton^ btnRename;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiRename;
	private: System::Windows::Forms::ToolStripStatusLabel^ textHelper;
















		   /// <summary>
		/// Required designer variable.
		/// </summary>
		   System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   /// <summary>
		   /// Required method for Designer support - do not modify
		   /// the contents of this method with the code editor.
		   /// </summary>
		   void InitializeComponent(void)
		   {
			   System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(formMain::typeid));
			   this->menuStrip = (gcnew System::Windows::Forms::MenuStrip());
			   this->tsmPrograma = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiBack = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiRefresh = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiSearch = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmCreate = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiCreateFile = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiCreateDir = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmFileActions = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiRename = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiCreateCopy = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiMoveFile = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiDelete = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiEncrypt = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiDecrypt = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmInfo = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiAbout = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->tsmiDetails = (gcnew System::Windows::Forms::ToolStripMenuItem());
			   this->toolStrip = (gcnew System::Windows::Forms::ToolStrip());
			   this->btnBack = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnRefresh = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnFindFiles = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnMakeDir = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnCreateFile = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnDetails = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnRename = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnMakeCopy = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnMoveFile = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnDeleteFile = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnEncrypt = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnDecrypt = (gcnew System::Windows::Forms::ToolStripButton());
			   this->btnAbout = (gcnew System::Windows::Forms::ToolStripButton());
			   this->Drive_Selector = (gcnew System::Windows::Forms::ComboBox());
			   this->statusStrip = (gcnew System::Windows::Forms::StatusStrip());
			   this->toolStripProgressBar = (gcnew System::Windows::Forms::ToolStripProgressBar());
			   this->textHelper = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			   this->panelDriveAndPath = (gcnew System::Windows::Forms::Panel());
			   this->CurrentPath = (gcnew System::Windows::Forms::TextBox());
			   this->FileList = (gcnew System::Windows::Forms::ListView());
			   this->FileName = (gcnew System::Windows::Forms::ColumnHeader());
			   this->FileSize = (gcnew System::Windows::Forms::ColumnHeader());
			   this->FileType = (gcnew System::Windows::Forms::ColumnHeader());
			   this->FilePath = (gcnew System::Windows::Forms::ColumnHeader());
			   this->MainSplitPanel = (gcnew System::Windows::Forms::SplitContainer());
			   this->panelDetailsAndInfo = (gcnew System::Windows::Forms::Panel());
			   this->detailsPathBox = (gcnew System::Windows::Forms::TextBox());
			   this->detailsPath = (gcnew System::Windows::Forms::Label());
			   this->detailsLastWriteBox = (gcnew System::Windows::Forms::TextBox());
			   this->detailsLastAccessBox = (gcnew System::Windows::Forms::TextBox());
			   this->detailsDateCreatedBox = (gcnew System::Windows::Forms::TextBox());
			   this->detailsTypeBox = (gcnew System::Windows::Forms::TextBox());
			   this->detailsSizeBox = (gcnew System::Windows::Forms::TextBox());
			   this->detailsNameBox = (gcnew System::Windows::Forms::TextBox());
			   this->detailsLastChange = (gcnew System::Windows::Forms::Label());
			   this->detailsLastAcces = (gcnew System::Windows::Forms::Label());
			   this->detailsDateCreated = (gcnew System::Windows::Forms::Label());
			   this->detailsType = (gcnew System::Windows::Forms::Label());
			   this->detailsSize = (gcnew System::Windows::Forms::Label());
			   this->detailsName = (gcnew System::Windows::Forms::Label());
			   this->panelInput = (gcnew System::Windows::Forms::Panel());
			   this->InputTextBox = (gcnew System::Windows::Forms::TextBox());
			   this->labelInputHere = (gcnew System::Windows::Forms::Label());
			   this->menuStrip->SuspendLayout();
			   this->toolStrip->SuspendLayout();
			   this->statusStrip->SuspendLayout();
			   this->panelDriveAndPath->SuspendLayout();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->MainSplitPanel))->BeginInit();
			   this->MainSplitPanel->Panel1->SuspendLayout();
			   this->MainSplitPanel->Panel2->SuspendLayout();
			   this->MainSplitPanel->SuspendLayout();
			   this->panelDetailsAndInfo->SuspendLayout();
			   this->panelInput->SuspendLayout();
			   this->SuspendLayout();
			   // 
			   // menuStrip
			   // 
			   this->menuStrip->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				   this->tsmPrograma, this->tsmCreate,
					   this->tsmFileActions, this->tsmInfo
			   });
			   this->menuStrip->Location = System::Drawing::Point(0, 0);
			   this->menuStrip->Name = L"menuStrip";
			   this->menuStrip->Size = System::Drawing::Size(714, 24);
			   this->menuStrip->TabIndex = 0;
			   this->menuStrip->Text = L"menuStrip1";
			   // 
			   // tsmPrograma
			   // 
			   this->tsmPrograma->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Text;
			   this->tsmPrograma->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				   this->tsmiBack,
					   this->tsmiRefresh, this->tsmiSearch
			   });
			   this->tsmPrograma->ImageScaling = System::Windows::Forms::ToolStripItemImageScaling::None;
			   this->tsmPrograma->Name = L"tsmPrograma";
			   this->tsmPrograma->Size = System::Drawing::Size(75, 20);
			   this->tsmPrograma->Text = L"Програма";
			   // 
			   // tsmiBack
			   // 
			   this->tsmiBack->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Text;
			   this->tsmiBack->ImageScaling = System::Windows::Forms::ToolStripItemImageScaling::None;
			   this->tsmiBack->Name = L"tsmiBack";
			   this->tsmiBack->Size = System::Drawing::Size(122, 22);
			   this->tsmiBack->Text = L"Назад";
			   this->tsmiBack->Click += gcnew System::EventHandler(this, &formMain::btnBack_Click);
			   this->tsmiBack->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiBack->MouseHover += gcnew System::EventHandler(this, &formMain::btnBack_MouseHover);
			   // 
			   // tsmiRefresh
			   // 
			   this->tsmiRefresh->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Text;
			   this->tsmiRefresh->ImageScaling = System::Windows::Forms::ToolStripItemImageScaling::None;
			   this->tsmiRefresh->Name = L"tsmiRefresh";
			   this->tsmiRefresh->Size = System::Drawing::Size(122, 22);
			   this->tsmiRefresh->Text = L"Оновити";
			   this->tsmiRefresh->Click += gcnew System::EventHandler(this, &formMain::btnRefresh_Click);
			   this->tsmiRefresh->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiRefresh->MouseHover += gcnew System::EventHandler(this, &formMain::btnRefresh_MouseHover);
			   // 
			   // tsmiSearch
			   // 
			   this->tsmiSearch->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Text;
			   this->tsmiSearch->ImageScaling = System::Windows::Forms::ToolStripItemImageScaling::None;
			   this->tsmiSearch->Name = L"tsmiSearch";
			   this->tsmiSearch->Size = System::Drawing::Size(122, 22);
			   this->tsmiSearch->Text = L"Пошук";
			   this->tsmiSearch->Click += gcnew System::EventHandler(this, &formMain::btnFindFiles_Click);
			   this->tsmiSearch->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiSearch->MouseHover += gcnew System::EventHandler(this, &formMain::btnFindFiles_MouseHover);
			   // 
			   // tsmCreate
			   // 
			   this->tsmCreate->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				   this->tsmiCreateFile,
					   this->tsmiCreateDir
			   });
			   this->tsmCreate->Name = L"tsmCreate";
			   this->tsmCreate->Size = System::Drawing::Size(71, 20);
			   this->tsmCreate->Text = L"Створити";
			   // 
			   // tsmiCreateFile
			   // 
			   this->tsmiCreateFile->Name = L"tsmiCreateFile";
			   this->tsmiCreateFile->Size = System::Drawing::Size(108, 22);
			   this->tsmiCreateFile->Text = L"Файл";
			   this->tsmiCreateFile->Click += gcnew System::EventHandler(this, &formMain::btnCreateFile_Click);
			   this->tsmiCreateFile->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiCreateFile->MouseHover += gcnew System::EventHandler(this, &formMain::btnCreateFile_MouseHover);
			   // 
			   // tsmiCreateDir
			   // 
			   this->tsmiCreateDir->Name = L"tsmiCreateDir";
			   this->tsmiCreateDir->Size = System::Drawing::Size(108, 22);
			   this->tsmiCreateDir->Text = L"Папку";
			   this->tsmiCreateDir->Click += gcnew System::EventHandler(this, &formMain::btnMakeDir_Click);
			   this->tsmiCreateDir->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiCreateDir->MouseHover += gcnew System::EventHandler(this, &formMain::btnMakeDir_MouseHover);
			   // 
			   // tsmFileActions
			   // 
			   this->tsmFileActions->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(6) {
				   this->tsmiRename,
					   this->tsmiCreateCopy, this->tsmiMoveFile, this->tsmiDelete, this->tsmiEncrypt, this->tsmiDecrypt
			   });
			   this->tsmFileActions->Name = L"tsmFileActions";
			   this->tsmFileActions->Size = System::Drawing::Size(109, 20);
			   this->tsmFileActions->Text = L"Дії над файлами";
			   // 
			   // tsmiRename
			   // 
			   this->tsmiRename->Name = L"tsmiRename";
			   this->tsmiRename->Size = System::Drawing::Size(162, 22);
			   this->tsmiRename->Text = L"Перейменувати";
			   this->tsmiRename->Click += gcnew System::EventHandler(this, &formMain::btnRename_Click);
			   this->tsmiRename->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiRename->MouseHover += gcnew System::EventHandler(this, &formMain::btnRename_MouseHover);
			   // 
			   // tsmiCreateCopy
			   // 
			   this->tsmiCreateCopy->Name = L"tsmiCreateCopy";
			   this->tsmiCreateCopy->Size = System::Drawing::Size(162, 22);
			   this->tsmiCreateCopy->Text = L"Створити копію";
			   this->tsmiCreateCopy->Click += gcnew System::EventHandler(this, &formMain::btnMakeCopy_Click);
			   this->tsmiCreateCopy->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiCreateCopy->MouseHover += gcnew System::EventHandler(this, &formMain::btnMakeCopy_MouseHover);
			   // 
			   // tsmiMoveFile
			   // 
			   this->tsmiMoveFile->Name = L"tsmiMoveFile";
			   this->tsmiMoveFile->Size = System::Drawing::Size(162, 22);
			   this->tsmiMoveFile->Text = L"Перемістити";
			   this->tsmiMoveFile->Click += gcnew System::EventHandler(this, &formMain::btnMoveFile_Click);
			   this->tsmiMoveFile->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiMoveFile->MouseHover += gcnew System::EventHandler(this, &formMain::btnMoveFile_MouseHover);
			   // 
			   // tsmiDelete
			   // 
			   this->tsmiDelete->Name = L"tsmiDelete";
			   this->tsmiDelete->Size = System::Drawing::Size(162, 22);
			   this->tsmiDelete->Text = L"Видалити";
			   this->tsmiDelete->Click += gcnew System::EventHandler(this, &formMain::btnDeleteFile_Click);
			   this->tsmiDelete->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiDelete->MouseHover += gcnew System::EventHandler(this, &formMain::btnDeleteFile_MouseHover);
			   // 
			   // tsmiEncrypt
			   // 
			   this->tsmiEncrypt->Name = L"tsmiEncrypt";
			   this->tsmiEncrypt->Size = System::Drawing::Size(162, 22);
			   this->tsmiEncrypt->Text = L"Зашифрувати";
			   this->tsmiEncrypt->Click += gcnew System::EventHandler(this, &formMain::btnEncrypt_Click);
			   this->tsmiEncrypt->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiEncrypt->MouseHover += gcnew System::EventHandler(this, &formMain::btnEncrypt_MouseHover);
			   // 
			   // tsmiDecrypt
			   // 
			   this->tsmiDecrypt->Name = L"tsmiDecrypt";
			   this->tsmiDecrypt->Size = System::Drawing::Size(162, 22);
			   this->tsmiDecrypt->Text = L"Розшифрувати";
			   this->tsmiDecrypt->Click += gcnew System::EventHandler(this, &formMain::btnDecrypt_Click);
			   this->tsmiDecrypt->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiDecrypt->MouseHover += gcnew System::EventHandler(this, &formMain::btnDecrypt_MouseHover);
			   // 
			   // tsmInfo
			   // 
			   this->tsmInfo->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) { this->tsmiAbout, this->tsmiDetails });
			   this->tsmInfo->Name = L"tsmInfo";
			   this->tsmInfo->Size = System::Drawing::Size(83, 20);
			   this->tsmInfo->Text = L"Інформація";
			   // 
			   // tsmiAbout
			   // 
			   this->tsmiAbout->Name = L"tsmiAbout";
			   this->tsmiAbout->Size = System::Drawing::Size(177, 22);
			   this->tsmiAbout->Text = L"Про програму";
			   this->tsmiAbout->Click += gcnew System::EventHandler(this, &formMain::btnAbout_Click);
			   this->tsmiAbout->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiAbout->MouseHover += gcnew System::EventHandler(this, &formMain::btnAbout_MouseHover);
			   // 
			   // tsmiDetails
			   // 
			   this->tsmiDetails->Name = L"tsmiDetails";
			   this->tsmiDetails->Size = System::Drawing::Size(177, 22);
			   this->tsmiDetails->Text = L"Властивості файлу";
			   this->tsmiDetails->Click += gcnew System::EventHandler(this, &formMain::btnDetails_Click);
			   this->tsmiDetails->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->tsmiDetails->MouseHover += gcnew System::EventHandler(this, &formMain::btnDetails_MouseHover);
			   // 
			   // toolStrip
			   // 
			   this->toolStrip->ImageScalingSize = System::Drawing::Size(32, 32);
			   this->toolStrip->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(13) {
				   this->btnBack, this->btnRefresh,
					   this->btnFindFiles, this->btnMakeDir, this->btnCreateFile, this->btnDetails, this->btnRename, this->btnMakeCopy, this->btnMoveFile,
					   this->btnDeleteFile, this->btnEncrypt, this->btnDecrypt, this->btnAbout
			   });
			   this->toolStrip->Location = System::Drawing::Point(0, 24);
			   this->toolStrip->Name = L"toolStrip";
			   this->toolStrip->Size = System::Drawing::Size(714, 39);
			   this->toolStrip->TabIndex = 1;
			   this->toolStrip->Text = L"toolStrip1";
			   // 
			   // btnBack
			   // 
			   this->btnBack->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnBack->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnBack.Image")));
			   this->btnBack->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnBack->Name = L"btnBack";
			   this->btnBack->Size = System::Drawing::Size(36, 36);
			   this->btnBack->Text = L"Назад";
			   this->btnBack->Click += gcnew System::EventHandler(this, &formMain::btnBack_Click);
			   this->btnBack->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnBack->MouseHover += gcnew System::EventHandler(this, &formMain::btnBack_MouseHover);
			   // 
			   // btnRefresh
			   // 
			   this->btnRefresh->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnRefresh->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnRefresh.Image")));
			   this->btnRefresh->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnRefresh->Name = L"btnRefresh";
			   this->btnRefresh->Size = System::Drawing::Size(36, 36);
			   this->btnRefresh->Text = L"Оновити";
			   this->btnRefresh->ToolTipText = L"Оновити";
			   this->btnRefresh->Click += gcnew System::EventHandler(this, &formMain::btnRefresh_Click);
			   this->btnRefresh->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnRefresh->MouseHover += gcnew System::EventHandler(this, &formMain::btnRefresh_MouseHover);
			   // 
			   // btnFindFiles
			   // 
			   this->btnFindFiles->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnFindFiles->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnFindFiles.Image")));
			   this->btnFindFiles->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnFindFiles->Name = L"btnFindFiles";
			   this->btnFindFiles->Size = System::Drawing::Size(36, 36);
			   this->btnFindFiles->Text = L"Пошук";
			   this->btnFindFiles->ToolTipText = L"Пошук";
			   this->btnFindFiles->Click += gcnew System::EventHandler(this, &formMain::btnFindFiles_Click);
			   this->btnFindFiles->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnFindFiles->MouseHover += gcnew System::EventHandler(this, &formMain::btnFindFiles_MouseHover);
			   // 
			   // btnMakeDir
			   // 
			   this->btnMakeDir->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnMakeDir->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnMakeDir.Image")));
			   this->btnMakeDir->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnMakeDir->Name = L"btnMakeDir";
			   this->btnMakeDir->Size = System::Drawing::Size(36, 36);
			   this->btnMakeDir->Text = L"Створити папку";
			   this->btnMakeDir->ToolTipText = L"Створити папку";
			   this->btnMakeDir->Click += gcnew System::EventHandler(this, &formMain::btnMakeDir_Click);
			   this->btnMakeDir->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnMakeDir->MouseHover += gcnew System::EventHandler(this, &formMain::btnMakeDir_MouseHover);
			   // 
			   // btnCreateFile
			   // 
			   this->btnCreateFile->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnCreateFile->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnCreateFile.Image")));
			   this->btnCreateFile->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnCreateFile->Name = L"btnCreateFile";
			   this->btnCreateFile->Size = System::Drawing::Size(36, 36);
			   this->btnCreateFile->Text = L"Створити файл";
			   this->btnCreateFile->ToolTipText = L"Створити файл";
			   this->btnCreateFile->Click += gcnew System::EventHandler(this, &formMain::btnCreateFile_Click);
			   this->btnCreateFile->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnCreateFile->MouseHover += gcnew System::EventHandler(this, &formMain::btnCreateFile_MouseHover);
			   // 
			   // btnDetails
			   // 
			   this->btnDetails->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnDetails->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnDetails.Image")));
			   this->btnDetails->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnDetails->Name = L"btnDetails";
			   this->btnDetails->Size = System::Drawing::Size(36, 36);
			   this->btnDetails->Text = L"Властивості";
			   this->btnDetails->Click += gcnew System::EventHandler(this, &formMain::btnDetails_Click);
			   this->btnDetails->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnDetails->MouseHover += gcnew System::EventHandler(this, &formMain::btnDetails_MouseHover);
			   // 
			   // btnRename
			   // 
			   this->btnRename->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnRename->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnRename.Image")));
			   this->btnRename->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnRename->Name = L"btnRename";
			   this->btnRename->Size = System::Drawing::Size(36, 36);
			   this->btnRename->Text = L"Перейменувати";
			   this->btnRename->Click += gcnew System::EventHandler(this, &formMain::btnRename_Click);
			   this->btnRename->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnRename->MouseHover += gcnew System::EventHandler(this, &formMain::btnRename_MouseHover);
			   // 
			   // btnMakeCopy
			   // 
			   this->btnMakeCopy->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnMakeCopy->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnMakeCopy.Image")));
			   this->btnMakeCopy->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnMakeCopy->Name = L"btnMakeCopy";
			   this->btnMakeCopy->Size = System::Drawing::Size(36, 36);
			   this->btnMakeCopy->Text = L"Створити копію";
			   this->btnMakeCopy->ToolTipText = L"Створити копію";
			   this->btnMakeCopy->Click += gcnew System::EventHandler(this, &formMain::btnMakeCopy_Click);
			   this->btnMakeCopy->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnMakeCopy->MouseHover += gcnew System::EventHandler(this, &formMain::btnMakeCopy_MouseHover);
			   // 
			   // btnMoveFile
			   // 
			   this->btnMoveFile->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnMoveFile->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnMoveFile.Image")));
			   this->btnMoveFile->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnMoveFile->Name = L"btnMoveFile";
			   this->btnMoveFile->Size = System::Drawing::Size(36, 36);
			   this->btnMoveFile->Text = L"Перемістити";
			   this->btnMoveFile->ToolTipText = L"Перемістити";
			   this->btnMoveFile->Click += gcnew System::EventHandler(this, &formMain::btnMoveFile_Click);
			   this->btnMoveFile->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnMoveFile->MouseHover += gcnew System::EventHandler(this, &formMain::btnMoveFile_MouseHover);
			   // 
			   // btnDeleteFile
			   // 
			   this->btnDeleteFile->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnDeleteFile->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnDeleteFile.Image")));
			   this->btnDeleteFile->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnDeleteFile->Name = L"btnDeleteFile";
			   this->btnDeleteFile->Size = System::Drawing::Size(36, 36);
			   this->btnDeleteFile->Text = L"Видалити";
			   this->btnDeleteFile->ToolTipText = L"Видалити";
			   this->btnDeleteFile->Click += gcnew System::EventHandler(this, &formMain::btnDeleteFile_Click);
			   this->btnDeleteFile->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnDeleteFile->MouseHover += gcnew System::EventHandler(this, &formMain::btnDeleteFile_MouseHover);
			   // 
			   // btnEncrypt
			   // 
			   this->btnEncrypt->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnEncrypt->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnEncrypt.Image")));
			   this->btnEncrypt->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnEncrypt->Name = L"btnEncrypt";
			   this->btnEncrypt->Size = System::Drawing::Size(36, 36);
			   this->btnEncrypt->Text = L"Зашифрувати";
			   this->btnEncrypt->Click += gcnew System::EventHandler(this, &formMain::btnEncrypt_Click);
			   this->btnEncrypt->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnEncrypt->MouseHover += gcnew System::EventHandler(this, &formMain::btnEncrypt_MouseHover);
			   // 
			   // btnDecrypt
			   // 
			   this->btnDecrypt->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnDecrypt->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnDecrypt.Image")));
			   this->btnDecrypt->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnDecrypt->Name = L"btnDecrypt";
			   this->btnDecrypt->Size = System::Drawing::Size(36, 36);
			   this->btnDecrypt->Text = L"Розшифрувати";
			   this->btnDecrypt->Click += gcnew System::EventHandler(this, &formMain::btnDecrypt_Click);
			   this->btnDecrypt->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnDecrypt->MouseHover += gcnew System::EventHandler(this, &formMain::btnDecrypt_MouseHover);
			   // 
			   // btnAbout
			   // 
			   this->btnAbout->Alignment = System::Windows::Forms::ToolStripItemAlignment::Right;
			   this->btnAbout->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			   this->btnAbout->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnAbout.Image")));
			   this->btnAbout->ImageTransparentColor = System::Drawing::Color::Magenta;
			   this->btnAbout->Name = L"btnAbout";
			   this->btnAbout->Size = System::Drawing::Size(36, 36);
			   this->btnAbout->Text = L"Про програму";
			   this->btnAbout->ToolTipText = L"Про програму";
			   this->btnAbout->Click += gcnew System::EventHandler(this, &formMain::btnAbout_Click);
			   this->btnAbout->MouseLeave += gcnew System::EventHandler(this, &formMain::btnBack_MouseLeave);
			   this->btnAbout->MouseHover += gcnew System::EventHandler(this, &formMain::btnAbout_MouseHover);
			   // 
			   // Drive_Selector
			   // 
			   this->Drive_Selector->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			   this->Drive_Selector->FormattingEnabled = true;
			   this->Drive_Selector->ImeMode = System::Windows::Forms::ImeMode::NoControl;
			   this->Drive_Selector->Location = System::Drawing::Point(3, 3);
			   this->Drive_Selector->Name = L"Drive_Selector";
			   this->Drive_Selector->Size = System::Drawing::Size(45, 21);
			   this->Drive_Selector->TabIndex = 2;
			   this->Drive_Selector->SelectedIndexChanged += gcnew System::EventHandler(this, &formMain::Drive_Selector_SelectedIndexChanged);
			   // 
			   // statusStrip
			   // 
			   this->statusStrip->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				   this->toolStripProgressBar,
					   this->textHelper
			   });
			   this->statusStrip->Location = System::Drawing::Point(0, 499);
			   this->statusStrip->Name = L"statusStrip";
			   this->statusStrip->Size = System::Drawing::Size(714, 22);
			   this->statusStrip->TabIndex = 5;
			   this->statusStrip->Text = L"statusStrip1";
			   // 
			   // toolStripProgressBar
			   // 
			   this->toolStripProgressBar->Name = L"toolStripProgressBar";
			   this->toolStripProgressBar->Size = System::Drawing::Size(100, 16);
			   // 
			   // textHelper
			   // 
			   this->textHelper->Name = L"textHelper";
			   this->textHelper->Size = System::Drawing::Size(71, 17);
			   this->textHelper->Text = L"Інформація";
			   // 
			   // panelDriveAndPath
			   // 
			   this->panelDriveAndPath->Controls->Add(this->CurrentPath);
			   this->panelDriveAndPath->Controls->Add(this->Drive_Selector);
			   this->panelDriveAndPath->Dock = System::Windows::Forms::DockStyle::Top;
			   this->panelDriveAndPath->Location = System::Drawing::Point(0, 63);
			   this->panelDriveAndPath->Name = L"panelDriveAndPath";
			   this->panelDriveAndPath->Size = System::Drawing::Size(714, 27);
			   this->panelDriveAndPath->TabIndex = 6;
			   // 
			   // CurrentPath
			   // 
			   this->CurrentPath->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right));
			   this->CurrentPath->Location = System::Drawing::Point(54, 3);
			   this->CurrentPath->Name = L"CurrentPath";
			   this->CurrentPath->ReadOnly = true;
			   this->CurrentPath->Size = System::Drawing::Size(657, 20);
			   this->CurrentPath->TabIndex = 3;
			   // 
			   // FileList
			   // 
			   this->FileList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::ColumnHeader^  >(4) {
				   this->FileName, this->FileSize,
					   this->FileType, this->FilePath
			   });
			   this->FileList->Dock = System::Windows::Forms::DockStyle::Fill;
			   this->FileList->GridLines = true;
			   this->FileList->HeaderStyle = System::Windows::Forms::ColumnHeaderStyle::Nonclickable;
			   this->FileList->HideSelection = false;
			   this->FileList->Location = System::Drawing::Point(0, 0);
			   this->FileList->MultiSelect = false;
			   this->FileList->Name = L"FileList";
			   this->FileList->Size = System::Drawing::Size(477, 409);
			   this->FileList->TabIndex = 4;
			   this->FileList->UseCompatibleStateImageBehavior = false;
			   this->FileList->View = System::Windows::Forms::View::Details;
			   this->FileList->SizeChanged += gcnew System::EventHandler(this, &formMain::FileList_SizeChanged);
			   this->FileList->DoubleClick += gcnew System::EventHandler(this, &formMain::FileList_DoubleClick);
			   // 
			   // FileName
			   // 
			   this->FileName->Text = L"Назва";
			   // 
			   // FileSize
			   // 
			   this->FileSize->Text = L"Розмір";
			   // 
			   // FileType
			   // 
			   this->FileType->Text = L"Тип";
			   // 
			   // FilePath
			   // 
			   this->FilePath->Text = L"Шлях";
			   // 
			   // MainSplitPanel
			   // 
			   this->MainSplitPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			   this->MainSplitPanel->IsSplitterFixed = true;
			   this->MainSplitPanel->Location = System::Drawing::Point(0, 90);
			   this->MainSplitPanel->Name = L"MainSplitPanel";
			   // 
			   // MainSplitPanel.Panel1
			   // 
			   this->MainSplitPanel->Panel1->Controls->Add(this->FileList);
			   // 
			   // MainSplitPanel.Panel2
			   // 
			   this->MainSplitPanel->Panel2->Controls->Add(this->panelDetailsAndInfo);
			   this->MainSplitPanel->Panel2->Controls->Add(this->panelInput);
			   this->MainSplitPanel->Size = System::Drawing::Size(714, 409);
			   this->MainSplitPanel->SplitterDistance = 477;
			   this->MainSplitPanel->TabIndex = 7;
			   // 
			   // panelDetailsAndInfo
			   // 
			   this->panelDetailsAndInfo->Controls->Add(this->detailsPathBox);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsPath);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsLastWriteBox);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsLastAccessBox);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsDateCreatedBox);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsTypeBox);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsSizeBox);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsNameBox);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsLastChange);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsLastAcces);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsDateCreated);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsType);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsSize);
			   this->panelDetailsAndInfo->Controls->Add(this->detailsName);
			   this->panelDetailsAndInfo->Dock = System::Windows::Forms::DockStyle::Fill;
			   this->panelDetailsAndInfo->Location = System::Drawing::Point(0, 41);
			   this->panelDetailsAndInfo->Name = L"panelDetailsAndInfo";
			   this->panelDetailsAndInfo->Size = System::Drawing::Size(233, 368);
			   this->panelDetailsAndInfo->TabIndex = 1;
			   // 
			   // detailsPathBox
			   // 
			   this->detailsPathBox->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				   | System::Windows::Forms::AnchorStyles::Right));
			   this->detailsPathBox->Location = System::Drawing::Point(112, 169);
			   this->detailsPathBox->Name = L"detailsPathBox";
			   this->detailsPathBox->ReadOnly = true;
			   this->detailsPathBox->Size = System::Drawing::Size(100, 20);
			   this->detailsPathBox->TabIndex = 13;
			   // 
			   // detailsPath
			   // 
			   this->detailsPath->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				   | System::Windows::Forms::AnchorStyles::Left));
			   this->detailsPath->AutoSize = true;
			   this->detailsPath->Location = System::Drawing::Point(23, 172);
			   this->detailsPath->Name = L"detailsPath";
			   this->detailsPath->Size = System::Drawing::Size(83, 13);
			   this->detailsPath->TabIndex = 12;
			   this->detailsPath->Text = L"Розташування:";
			   // 
			   // detailsLastWriteBox
			   // 
			   this->detailsLastWriteBox->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				   | System::Windows::Forms::AnchorStyles::Right));
			   this->detailsLastWriteBox->Location = System::Drawing::Point(112, 143);
			   this->detailsLastWriteBox->Name = L"detailsLastWriteBox";
			   this->detailsLastWriteBox->ReadOnly = true;
			   this->detailsLastWriteBox->Size = System::Drawing::Size(100, 20);
			   this->detailsLastWriteBox->TabIndex = 11;
			   // 
			   // detailsLastAccessBox
			   // 
			   this->detailsLastAccessBox->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				   | System::Windows::Forms::AnchorStyles::Right));
			   this->detailsLastAccessBox->Location = System::Drawing::Point(112, 117);
			   this->detailsLastAccessBox->Name = L"detailsLastAccessBox";
			   this->detailsLastAccessBox->ReadOnly = true;
			   this->detailsLastAccessBox->Size = System::Drawing::Size(100, 20);
			   this->detailsLastAccessBox->TabIndex = 10;
			   // 
			   // detailsDateCreatedBox
			   // 
			   this->detailsDateCreatedBox->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				   | System::Windows::Forms::AnchorStyles::Right));
			   this->detailsDateCreatedBox->Location = System::Drawing::Point(112, 91);
			   this->detailsDateCreatedBox->Name = L"detailsDateCreatedBox";
			   this->detailsDateCreatedBox->ReadOnly = true;
			   this->detailsDateCreatedBox->Size = System::Drawing::Size(100, 20);
			   this->detailsDateCreatedBox->TabIndex = 9;
			   // 
			   // detailsTypeBox
			   // 
			   this->detailsTypeBox->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				   | System::Windows::Forms::AnchorStyles::Right));
			   this->detailsTypeBox->Location = System::Drawing::Point(112, 65);
			   this->detailsTypeBox->Name = L"detailsTypeBox";
			   this->detailsTypeBox->ReadOnly = true;
			   this->detailsTypeBox->Size = System::Drawing::Size(100, 20);
			   this->detailsTypeBox->TabIndex = 8;
			   // 
			   // detailsSizeBox
			   // 
			   this->detailsSizeBox->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				   | System::Windows::Forms::AnchorStyles::Right));
			   this->detailsSizeBox->Location = System::Drawing::Point(112, 39);
			   this->detailsSizeBox->Name = L"detailsSizeBox";
			   this->detailsSizeBox->ReadOnly = true;
			   this->detailsSizeBox->Size = System::Drawing::Size(100, 20);
			   this->detailsSizeBox->TabIndex = 7;
			   // 
			   // detailsNameBox
			   // 
			   this->detailsNameBox->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				   | System::Windows::Forms::AnchorStyles::Right));
			   this->detailsNameBox->Location = System::Drawing::Point(112, 15);
			   this->detailsNameBox->Name = L"detailsNameBox";
			   this->detailsNameBox->ReadOnly = true;
			   this->detailsNameBox->Size = System::Drawing::Size(100, 20);
			   this->detailsNameBox->TabIndex = 6;
			   // 
			   // detailsLastChange
			   // 
			   this->detailsLastChange->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				   | System::Windows::Forms::AnchorStyles::Left));
			   this->detailsLastChange->AutoSize = true;
			   this->detailsLastChange->Location = System::Drawing::Point(23, 146);
			   this->detailsLastChange->Name = L"detailsLastChange";
			   this->detailsLastChange->Size = System::Drawing::Size(51, 13);
			   this->detailsLastChange->TabIndex = 5;
			   this->detailsLastChange->Text = L"Змінено:";
			   // 
			   // detailsLastAcces
			   // 
			   this->detailsLastAcces->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				   | System::Windows::Forms::AnchorStyles::Left));
			   this->detailsLastAcces->AutoSize = true;
			   this->detailsLastAcces->Location = System::Drawing::Point(23, 120);
			   this->detailsLastAcces->Name = L"detailsLastAcces";
			   this->detailsLastAcces->Size = System::Drawing::Size(54, 13);
			   this->detailsLastAcces->TabIndex = 4;
			   this->detailsLastAcces->Text = L"Відкрито:";
			   // 
			   // detailsDateCreated
			   // 
			   this->detailsDateCreated->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				   | System::Windows::Forms::AnchorStyles::Left));
			   this->detailsDateCreated->AutoSize = true;
			   this->detailsDateCreated->Location = System::Drawing::Point(23, 94);
			   this->detailsDateCreated->Name = L"detailsDateCreated";
			   this->detailsDateCreated->Size = System::Drawing::Size(58, 13);
			   this->detailsDateCreated->TabIndex = 3;
			   this->detailsDateCreated->Text = L"Створено:";
			   // 
			   // detailsType
			   // 
			   this->detailsType->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				   | System::Windows::Forms::AnchorStyles::Left));
			   this->detailsType->AutoSize = true;
			   this->detailsType->Location = System::Drawing::Point(23, 68);
			   this->detailsType->Name = L"detailsType";
			   this->detailsType->Size = System::Drawing::Size(29, 13);
			   this->detailsType->TabIndex = 2;
			   this->detailsType->Text = L"Тип:";
			   // 
			   // detailsSize
			   // 
			   this->detailsSize->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				   | System::Windows::Forms::AnchorStyles::Left));
			   this->detailsSize->AutoSize = true;
			   this->detailsSize->Location = System::Drawing::Point(23, 42);
			   this->detailsSize->Name = L"detailsSize";
			   this->detailsSize->Size = System::Drawing::Size(45, 13);
			   this->detailsSize->TabIndex = 1;
			   this->detailsSize->Text = L"Розмір:";
			   // 
			   // detailsName
			   // 
			   this->detailsName->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				   | System::Windows::Forms::AnchorStyles::Left));
			   this->detailsName->AutoSize = true;
			   this->detailsName->Location = System::Drawing::Point(23, 18);
			   this->detailsName->Name = L"detailsName";
			   this->detailsName->Size = System::Drawing::Size(42, 13);
			   this->detailsName->TabIndex = 0;
			   this->detailsName->Text = L"Назва:";
			   // 
			   // panelInput
			   // 
			   this->panelInput->Controls->Add(this->InputTextBox);
			   this->panelInput->Controls->Add(this->labelInputHere);
			   this->panelInput->Dock = System::Windows::Forms::DockStyle::Top;
			   this->panelInput->Location = System::Drawing::Point(0, 0);
			   this->panelInput->Name = L"panelInput";
			   this->panelInput->Size = System::Drawing::Size(233, 41);
			   this->panelInput->TabIndex = 0;
			   // 
			   // InputTextBox
			   // 
			   this->InputTextBox->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				   | System::Windows::Forms::AnchorStyles::Right));
			   this->InputTextBox->Location = System::Drawing::Point(5, 19);
			   this->InputTextBox->Name = L"InputTextBox";
			   this->InputTextBox->Size = System::Drawing::Size(225, 20);
			   this->InputTextBox->TabIndex = 1;
			   // 
			   // labelInputHere
			   // 
			   this->labelInputHere->Anchor = System::Windows::Forms::AnchorStyles::Left;
			   this->labelInputHere->AutoSize = true;
			   this->labelInputHere->Location = System::Drawing::Point(2, 3);
			   this->labelInputHere->Name = L"labelInputHere";
			   this->labelInputHere->Size = System::Drawing::Size(108, 13);
			   this->labelInputHere->TabIndex = 0;
			   this->labelInputHere->Text = L"Поле для введення:";
			   // 
			   // formMain
			   // 
			   this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->ClientSize = System::Drawing::Size(714, 521);
			   this->Controls->Add(this->MainSplitPanel);
			   this->Controls->Add(this->panelDriveAndPath);
			   this->Controls->Add(this->statusStrip);
			   this->Controls->Add(this->toolStrip);
			   this->Controls->Add(this->menuStrip);
			   this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			   this->MainMenuStrip = this->menuStrip;
			   this->Name = L"formMain";
			   this->Text = L"File Manager";
			   this->Load += gcnew System::EventHandler(this, &formMain::formMain_Load);
			   this->menuStrip->ResumeLayout(false);
			   this->menuStrip->PerformLayout();
			   this->toolStrip->ResumeLayout(false);
			   this->toolStrip->PerformLayout();
			   this->statusStrip->ResumeLayout(false);
			   this->statusStrip->PerformLayout();
			   this->panelDriveAndPath->ResumeLayout(false);
			   this->panelDriveAndPath->PerformLayout();
			   this->MainSplitPanel->Panel1->ResumeLayout(false);
			   this->MainSplitPanel->Panel2->ResumeLayout(false);
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->MainSplitPanel))->EndInit();
			   this->MainSplitPanel->ResumeLayout(false);
			   this->panelDetailsAndInfo->ResumeLayout(false);
			   this->panelDetailsAndInfo->PerformLayout();
			   this->panelInput->ResumeLayout(false);
			   this->panelInput->PerformLayout();
			   this->ResumeLayout(false);
			   this->PerformLayout();

		   }
#pragma endregion
	private: formAbout^ formabout;
	private: System::Void btnAbout_Click(System::Object^ sender, System::EventArgs^ e) {
		formabout->ShowDialog();
	}


	private: System::Void FileList_DoubleClick(System::Object^ sender, System::EventArgs^ e) {
		if (this->FileList->SelectedItems->Count == 1) {
			ListViewItem^ selectedItem = FileList->SelectedItems[0];
			String^ itemName = selectedItem->Text;
			String^ subItem = selectedItem->SubItems[2]->Text;
			String^ filepath = selectedItem->SubItems[3]->Text;
			if (subItem == L"Folder")
			{
				if (itemName == L"..")this->CurrentPath->Text = Manager::removeLastFolder(this->CurrentPath->Text);
				else this->CurrentPath->Text = filepath + itemName + "\\";
				Refresh_Files();
			}
			else Manager::StartFile(filepath + itemName);

		}

	}

	private: System::Void btnMakeCopy_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ sourceFilePath = this->FileList->SelectedItems[0]->SubItems[3]->Text + this->FileList->SelectedItems[0]->Text;
		String^ destinationFilePath = this->FileList->SelectedItems[0]->SubItems[3]->Text + "copy-" + this->FileList->SelectedItems[0]->Text;
		Manager^ manager = gcnew Manager();
		manager->ProcessingEvent += gcnew ProcessingEventHandler(this, &formMain::updateProcessing);
		manager->UpdateProgress += gcnew UpdateProgressEventHandler(this, &formMain::UpdateToolStripProgressBar);
		manager->Copy(sourceFilePath, destinationFilePath);
	}
	private: System::Void formMain_Load(System::Object^ sender, System::EventArgs^ e) {
		Refresh_Files();
	}
	private: System::Void btnMakeDir_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->InputTextBox->Text == "")
		{
			MessageBox::Show("Введіть назву в Поле для введення.");
		}
		else
		{
			Manager::CreateDir(this->CurrentPath->Text, this->InputTextBox->Text);
			this->InputTextBox->Text = "";
			Refresh_Files();
		}
	}
	private: System::Void btnCreateFile_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->InputTextBox->Text == "")
		{
			MessageBox::Show("Введіть назву в Поле для введення.");
		}
		else
		{
			Manager::CreateNFile(this->CurrentPath->Text, this->InputTextBox->Text);
			this->InputTextBox->Text = "";
			Refresh_Files();
		}
	}
	private: System::Void btnDetails_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->FileList->SelectedItems->Count == 1)
		{
			Manager^ manager = gcnew Manager();
			manager->SearchProcess += gcnew SearchProcessEventHandler(this, &formMain::SearchProcessing);
			manager->DetailsSend += gcnew SendDetailsEventHandler(this, &formMain::ProcessFileDetails);
			String^ path = this->FileList->SelectedItems[0]->SubItems[3]->Text + this->FileList->SelectedItems[0]->Text;
			manager->FileDetails(path);
		}
		else
		{
			this->detailsNameBox->Text = "";
			this->detailsPathBox->Text = "";
			this->detailsSizeBox->Text = "";
			this->detailsTypeBox->Text = "";
			this->detailsDateCreatedBox->Text = "";
			this->detailsLastAccessBox->Text = "";
			this->detailsLastWriteBox->Text = "";
		}
	}
	private: System::Void btnFindFiles_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->InputTextBox->Text == "")
		{
			MessageBox::Show("Введіть параметри пошуку в Поле для введення.");
		}
		else
		{
			this->FileList->Items->Clear();
			Manager^ manager = gcnew Manager();
			manager->SearchProcess += gcnew SearchProcessEventHandler(this, &formMain::SearchProcessing);
			manager->AddItemToList += gcnew AddItemDelegate(this, &formMain::AddItemToListView);
			manager->SearchFile(this->CurrentPath->Text, this->InputTextBox->Text, 0);
		}
	}

	private: System::Void btnRefresh_Click(System::Object^ sender, System::EventArgs^ e) {
		Refresh_Files();
		UpdateControlsAndButtons(0);
	}
	private: System::Void btnMoveFile_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->FileList->SelectedItems->Count == 0)
		{
			MessageBox::Show("Виділіть файл зі списку.");
		}
		else if (this->InputTextBox->Text == "")
		{
			MessageBox::Show("Введіть назву в Поле для введення.");
		}
		else
		{
			String^ sourcePath = this->FileList->SelectedItems[0]->SubItems[3]->Text + FileList->SelectedItems[0]->Text;
			String^ destinationPath = this->InputTextBox->Text + FileList->SelectedItems[0]->Text;
			//if (sourcePath->Length == 0 || destinationPath->Length == 0) {
			//	MessageBox::Show("Будь ласка, введіть шляхи до джерела та призначення файлу.");
			//	return;
			//}
			Manager^ manager = gcnew Manager();
			manager->ProcessingEvent += gcnew ProcessingEventHandler(this, &formMain::updateProcessing);
			manager->UpdateProgress += gcnew UpdateProgressEventHandler(this, &formMain::UpdateToolStripProgressBar);
			manager->Move(sourcePath, destinationPath);
			this->InputTextBox->Text = "";
		}

	}
	private: System::Void btnDeleteFile_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->FileList->SelectedItems->Count == 0)
		{
			MessageBox::Show("Виділіть файл зі списку.");
		}
		else
		{
			String^ filePath = this->FileList->SelectedItems[0]->SubItems[3]->Text + FileList->SelectedItems[0]->Text;
			Manager^ manager = gcnew Manager();
			manager->ProcessingEvent += gcnew ProcessingEventHandler(this, &formMain::updateProcessing);
			manager->UpdateProgress += gcnew UpdateProgressEventHandler(this, &formMain::UpdateToolStripProgressBar);
			manager->Delete(filePath);
		}

	}
	private: System::Void btnEncrypt_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->FileList->SelectedItems->Count == 0)
		{
			MessageBox::Show("Виділіть файл зі списку.");
		}
		else
		{
			Manager^ manager = gcnew Manager();
			manager->ProcessingEvent += gcnew ProcessingEventHandler(this, &formMain::updateProcessing);
			manager->UpdateProgress += gcnew UpdateProgressEventHandler(this, &formMain::UpdateToolStripProgressBar);
			String^ path = this->FileList->SelectedItems[0]->SubItems[3]->Text + this->FileList->SelectedItems[0]->Text;
			manager->encFile(this->FileList->SelectedItems[0]->Text, this->FileList->SelectedItems[0]->SubItems[3]->Text);
		}
	}
	private: System::Void btnDecrypt_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->FileList->SelectedItems->Count == 0)
		{
			MessageBox::Show("Виділіть файл зі списку.");
		}
		else if (this->InputTextBox->Text == "")
		{
			MessageBox::Show("Введіть шлях до ключа в Поле для введення.");
		}
		else
		{
			Manager^ manager = gcnew Manager();
			manager->ProcessingEvent += gcnew ProcessingEventHandler(this, &formMain::updateProcessing);
			manager->UpdateProgress += gcnew UpdateProgressEventHandler(this, &formMain::UpdateToolStripProgressBar);
			String^ path = this->FileList->SelectedItems[0]->SubItems[3]->Text + this->FileList->SelectedItems[0]->Text;
			manager->decFile(this->FileList->SelectedItems[0]->Text, this->FileList->SelectedItems[0]->SubItems[3]->Text, this->InputTextBox->Text);
		}
	}
	private: System::Void btnBack_Click(System::Object^ sender, System::EventArgs^ e) {
		this->CurrentPath->Text = Manager::removeLastFolder(this->CurrentPath->Text);
		Refresh_Files();
	}
	private: System::Void btnRename_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->FileList->SelectedItems->Count == 0)
		{
			MessageBox::Show("Виділіть файлзі списку.");
		}
		else if (this->InputTextBox->Text == "")
		{
			MessageBox::Show("Введіть назву в Поле для введення.");
		}
		else
		{
			Manager^ manager = gcnew Manager();
			manager->ProcessingEvent += gcnew ProcessingEventHandler(this, &formMain::updateProcessing);
			manager->RenameFile(this->FileList->SelectedItems[0]->SubItems[3]->Text, this->FileList->SelectedItems[0]->SubItems[0]->Text, this->InputTextBox->Text);
		}
	}

		   void resizeTimer_Tick(System::Object^ sender, System::EventArgs^ e)
		   {

			   resizeTimer->Stop();
			   AdjustColumnSizes();
		   }

		   void InitializeResizeTimer()
		   {
			   resizeTimer = gcnew System::Windows::Forms::Timer();
			   resizeTimer->Interval = 200;
			   resizeTimer->Tick += gcnew EventHandler(this, &formMain::resizeTimer_Tick);
			   resizeTimer->Enabled = false;
		   }


	private: System::Void FileList_SizeChanged(System::Object^ sender, System::EventArgs^ e) {
		resizeTimer->Stop();
		resizeTimer->Start();
	}
		   void UpdateControlsAndButtons(bool processing)
		   {
			   this->btnBack->Enabled = !processing;
			   this->btnRefresh->Enabled = !processing;
			   this->btnFindFiles->Enabled = !processing;
			   this->btnMakeDir->Enabled = !processing;
			   this->btnCreateFile->Enabled = !processing;
			   this->btnDetails->Enabled = !processing;
			   this->btnRename->Enabled = !processing;
			   this->btnMakeCopy->Enabled = !processing;
			   this->btnMoveFile->Enabled = !processing;
			   this->btnDeleteFile->Enabled = !processing;
			   this->btnEncrypt->Enabled = !processing;
			   this->btnDecrypt->Enabled = !processing;
			   this->tsmiBack->Enabled = !processing;
			   this->tsmiRefresh->Enabled = !processing;
			   this->tsmiSearch->Enabled = !processing;
			   this->tsmiCreateDir->Enabled = !processing;
			   this->tsmiCreateFile->Enabled = !processing;
			   this->tsmiDetails->Enabled = !processing;
			   this->tsmiRename->Enabled = !processing;
			   this->tsmiCreateCopy->Enabled = !processing;
			   this->tsmiMoveFile->Enabled = !processing;
			   this->tsmiDelete->Enabled = !processing;
			   this->tsmiDecrypt->Enabled = !processing;
			   this->tsmiEncrypt->Enabled = !processing;
		   }
		   void updateProcessing(Object^ sender, bool value)
		   {
			   //processing = value;
			   if (!value) {
				   this->toolStripProgressBar->Value = 0;
				   Refresh_Files();
			   }
			   UpdateControlsAndButtons(value);
			   Application::DoEvents();
		   }
		   void UpdateToolStripProgressBar(Object^ sender, double value)
		   {
			   if (this->toolStripProgressBar->Value != (int)value)this->toolStripProgressBar->Value = Math::Min((int)value, this->toolStripProgressBar->Maximum);
			   Application::DoEvents();
		   }

		   void SearchProcessing(Object^ sender, bool value)
		   {
			   //processing = value;

			   if (value)
			   {
				   this->Invoke(gcnew Action(this, &formMain::SetProgressBarMarqueeStyle));
				   this->FileList->BeginUpdate();
			   }
			   else
			   {
				   this->FileList->EndUpdate();
				   //updateProcessing(this, 0);

				   this->Invoke(gcnew Action(this, &formMain::SetProgressBarBlocksStyle));
			   }
			   UpdateControlsAndButtons(value);
			   Application::DoEvents();
		   }
		   void SetProgressBarMarqueeStyle()
		   {
			   this->toolStripProgressBar->ProgressBar->Style = System::Windows::Forms::ProgressBarStyle::Marquee;
		   }
		   void SetProgressBarBlocksStyle()
		   {
			   this->toolStripProgressBar->ProgressBar->Style = System::Windows::Forms::ProgressBarStyle::Blocks;
			   this->toolStripProgressBar->ProgressBar->Minimum = 0;
			   this->toolStripProgressBar->ProgressBar->Maximum = 100;
		   }
		   void AddItemToListView(String^ name, String^ size, String^ extension, String^ path)
		   {

			   if (this->FileList->InvokeRequired) {
				   AddItemDelegate^ d = gcnew AddItemDelegate(this, &formMain::AddItemToListView);
				   this->FileList->Invoke(d, name, size, extension, path);
			   }
			   else {
				   ListViewItem^ item = gcnew ListViewItem(name);
				   item->SubItems->Add(size);
				   item->SubItems->Add(extension);
				   item->SubItems->Add(path);
				   this->FileList->Items->Add(item);
			   }
			   Application::DoEvents();
		   }


		   void ProcessFileDetails(String^ path, String^ Name, String^ Size, String^ Type, String^ CreationTime, String^ LastAccess, String^ LastWrite)
		   {
			   this->detailsNameBox->Text = Name;
			   this->detailsPathBox->Text = path;
			   this->detailsSizeBox->Text = Size;
			   this->detailsTypeBox->Text = Type;
			   this->detailsDateCreatedBox->Text = CreationTime;
			   this->detailsLastAccessBox->Text = LastAccess;
			   this->detailsLastWriteBox->Text = LastWrite;
		   }
	private: void AdjustColumnSizes()
	{
		FileList->Columns[0]->Width = (FileList->Width - 20) * 0.4;
		FileList->Columns[1]->Width = (FileList->Width - 20) * 0.15;
		FileList->Columns[2]->Width = (FileList->Width - 20) * 0.15;
		FileList->Columns[3]->Width = (FileList->Width - 20) * 0.3;
	}



	private: System::Void Drive_Selector_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {

		this->CurrentPath->Text = this->Drive_Selector->Text + ":\\";
		Refresh_Files();
	}
	private: System::Void Refresh_Files()
	{
		this->FileList->Items->Clear();
		Manager^ manager = gcnew Manager();
		manager->SearchProcess += gcnew SearchProcessEventHandler(this, &formMain::SearchProcessing);
		manager->AddItemToList += gcnew AddItemDelegate(this, &formMain::AddItemToListView);
		this->CurrentPath->Text = this->CurrentPath->Text->Replace("\\.\\", "\\");
		manager->SearchFile(this->CurrentPath->Text, "*", 1);
		AdjustColumnSizes();
	}

	private: void ClearHelper()
	{
		this->textHelper->Text = "";
	}
	private: System::Void btnBack_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Перейти в попередню директорію.";
	}
	private: System::Void btnBack_MouseLeave(System::Object^ sender, System::EventArgs^ e) {
		ClearHelper();
	}
	private: System::Void btnRefresh_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Оновити список файлів.";
	}
	private: System::Void btnFindFiles_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Пошук файлів у поточній директорії. Параметри пошуку ввести в Поле для введення.";
		//\nПриклади параметрів для пошуку:\n* - виведення усіх файлів, що знаходяться в поточній директорії;\n*.png - пошук файлівв  за розширенням;\nsimple.png - строгий пошук за назвою;\nsim* - не строгий пошук за назвою.";
	//text = text->Replace("\n", Environment::NewLine);
	//this->textBoxHelper->Text = text;
	}
	private: System::Void btnMakeDir_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Створення директорії. Назву ввести в Поле для введення.";
	}

	private: System::Void btnCreateFile_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Створення файлу. Назву ввести в Поле для введення.";
	}

	private: System::Void btnDetails_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Виводить деальні властивості виділеного файлу або папки.";
	}
	private: System::Void btnMakeCopy_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Створює копію виділеного файлу.";
	}
	private: System::Void btnMoveFile_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Переміщує виділений файл. Шлях  потрібно ввести в Поле для введення";
	}
	private: System::Void btnDeleteFile_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Видаляє виділений файлу.";
	}
	private: System::Void btnEncrypt_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Створює зашифрований файл та ключ виділеного файлу. Метод шифрування - AES";
	}
	private: System::Void btnDecrypt_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Розшифровує файл. Шлях до ключа потрібно ввести в Поле для введення. Метод дешифрування - AES";
	}
	private: System::Void btnAbout_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Відкриває форму із відомостями про програму.";
	}
	private: System::Void btnRename_MouseHover(System::Object^ sender, System::EventArgs^ e) {
		this->textHelper->Text = "Змінює ім'я виділеного файлу або директорії. Нове ім'я потрібно вказати в Поле для введення.";
	}
	};
}


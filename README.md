# File Manager

A Windows desktop file manager built with **C++/CLI** and **Windows Forms (.NET)**. The application provides an intuitive graphical interface for navigating the file system, managing files and folders, performing file operations with real-time progress tracking, and securing files with AES encryption.

---

## Screenshots

<img width="710" height="545" alt="image" src="https://github.com/user-attachments/assets/a36c9a2b-a6fe-4218-97de-5e7ee384c4f2" />


---

## Features

- 📁 **File system navigation** — browse directories across all logical drives via a drive selector combo box
- 📋 **File listing** — detailed `ListView` displaying file name, size, extension, and full path
- ⬆️ **Back navigation** — go up to the parent directory with a single click
- 🔄 **Refresh** — reload the current directory contents on demand
- ✏️ **Create files & folders** — create new empty files or directories with conflict detection
- 📋 **Copy & Move** — copy or move files and folders with real-time progress bar feedback
- 🗑️ **Delete** — delete files or entire directory trees
- ✏️ **Rename** — rename files and folders in place
- 🔍 **Search** — search for files by name pattern within a directory subtree (runs in background thread)
- 🔒 **AES Encryption / Decryption** — encrypt and decrypt files using AES with a randomly generated key
- ℹ️ **File Details** — view metadata: size, type, creation time, last access, last write time
- 🖥️ **Open file** — launch a file with its default associated application
- ⚙️ **Multithreaded operations** — all heavy operations run on background threads to keep the UI responsive
- 📊 **Progress bar** — Progress Bar reflects real-time progress of ongoing operations

---

## Tech Stack

| Component | Details |
|-----------|---------|
| Language | C++/CLI |
| UI Framework | Windows Forms (.NET) |
| Cryptography | `System::Security::Cryptography` — AES, `RNGCryptoServiceProvider` |
| Threading | `System::Threading::Thread` with `ParameterizedThreadStart` |
| File I/O | `System::IO` — `File`, `Directory`, `FileStream`, `Path` |
| Win32 API | `GetLogicalDrives()` for drive enumeration |
| Event system | Custom delegates & events for UI ↔ backend communication |

---

## Architecture

The project is split into two layers:

**`Manager` class (`Manager.h`)** — backend logic  
Handles all file system operations. Communicates with the UI exclusively through custom events and delegates:
- `ProcessingEventHandler` — signals start/end of a long operation
- `UpdateProgressEventHandler` — reports numeric progress (0–100%)
- `SendDetailsEventHandler` — passes file metadata back to the UI
- `SearchProcessEventHandler` — signals start/end of a search
- `AddItemDelegate` — adds a file entry to the ListView from a background thread

**`formMain` class (`formMain.h`)** — UI layer  
Windows Forms main window. Subscribes to `Manager` events and marshals all UI updates back to the UI thread.

---

## Getting Started

### Requirements

- Windows OS
- Visual Studio 2019 or later
- .NET Framework (any version supporting Windows Forms)
- C++/CLI support enabled in the Visual Studio installer

### Build & Run

1. Clone the repository:
   ```bash
   git clone https://github.com/andergrinin/FileManager.git
   ```
2. Open the `.sln` solution file in Visual Studio.
3. Set the build configuration to `Debug` or `Release` (x86 or x64).
4. Press **F5** to build and run.

---

## Usage

| Action | How |
|--------|-----|
| Browse drives | Select a drive letter from the dropdown |
| Open folder | Double-click a folder in the file list |
| Go back | Click the **Back** button or use the menu |
| Create file/folder | Use the **Create** menu |
| Copy / Move | Select a file → **File Actions** menu → Copy or Move |
| Rename | Select a file → **File Actions** → Rename |
| Delete | Select a file → **File Actions** → Delete |
| Search | Click **Search** → enter a pattern |
| Encrypt file | Select a file → click **Encrypt** (key is saved automatically) |
| Decrypt file | Select a file → click **Decrypt** → enter the key |
| View file info | Select a file → **Info** → Details |
| Open file | Double-click a file (non-folder) |

---

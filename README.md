# File Tree Viewer

A C++ command-line application that displays the hierarchical structure of files and directories in a tree format.

## Features

- Accepts a file or directory path.
- Validates the given path.
- Recursively explores subdirectories.
- Displays files and folders using tree branch symbols.
- Handles both file and directory paths.

## How It Works

- Get path from user.
- Validate the path.
- Walk through the path:
  - If path is a directory:
    - Read its contents.
    - Print files and folders.
    - Recursively walk through subdirectories.
  - If path is a file:
    - Print the file name.

## Technologies Used

- **Language:** C++
- **Standard:** C++17
- **Library:** C++ Standard Library (`<filesystem>`)

## Project Structure

```text
FileTreeViewer/
├── main.cpp
├── walk.cpp
├── walk.h
└── README.md
```

## Clone and Run on Your Machine

### 1. Clone the repository

```bash
git clone https://github.com/YOUR_USERNAME/FileTreeViewer.git
```

### 2. Navigate to the project directory

```bash
cd FileTreeViewer
```

### 3. Compile and Run

**Windows (CMD / PowerShell)**

Compile:
```bash
g++ -std=c++17 main.cpp walk.cpp -o main.exe
```

Run:
```powershell
.\main.exe
```

**Linux / macOS**

Compile:
```bash
g++ -std=c++17 main.cpp walk.cpp -o main
```

Run:
```bash
./main
```

## Requirements

- GCC compiler with C++17 support.
- Git to clone the repository.

## Future Improvements

- Ignore specific directories.
- Ignore specific files.
- Display total file count.
- Display total folder count.
- Sort directories and files.
- Handle inaccessible directories gracefully.
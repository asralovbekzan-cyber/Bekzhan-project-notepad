# Notepad — OOP Practice #8

A GUI text editor built with C++ and Qt 6 as part of the Object-Oriented Programming course.

## Developer Tools

- [CLion](https://www.jetbrains.com/clion/download)
- [Git SCM](https://git-scm.com/downloads)

## Libraries

- [Qt 6](https://www.qt.io)

## Features

### Core Features
- Open, save, and create text files
- Undo / Redo, Cut / Copy / Paste, Select All
- Bold, Italic, Underline formatting via toolbar
- Text case transformations: Uppercase, Lowercase, Capitalize, Sentence Case, Swap Case
- Find and Replace dialog with case-sensitive search
- Word frequency analysis dialog
- Status bar showing word and line count

### Required Features
- **Exception Handling**: Custom exception hierarchy integrated into file open/save operations with user-facing error dialogs
- **Spell Checker**: Highlights misspelled words with red underline and reports the number of errors found

### Optional Features
- **Dark Mode**: Toggle via Tools → Toggle Dark Mode
- **Font Size Toolbar**: Change font size from 6 to 72 pt
- **Character Count**: Status bar shows live character count alongside word and line counters

## Building

1. Install Qt 6 (via Homebrew on macOS: `brew install qt6`)
2. Open the project in CLion
3. Set Working Directory to `$ProjectFileDir$` in the run configuration
4. Build and run the `notepad` target

## Author

Bekzhan Asralov

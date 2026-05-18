# Notepad Project Report

## Overview
A Qt6-based text editor application developed across Practices 5–8.

## Features Implemented
- **Practice 5:** Basic notepad (open, save, edit)
- **Practice 6:** Text transformations (uppercase, lowercase, capitalize, sentence case, swap case)
- **Practice 7:** Find & Replace dialog, Word Frequency dialog, custom Sorting
- **Practice 8:** Exception handling with custom `NotepadException` class hierarchy

## Required Features
- **Exception Handling:** Three custom exception classes (`file_not_found_exception`, `file_read_exception`, `file_write_exception`) inheriting from `notepad_exception`. Used in `open_file()` and `save_file()` with try-catch blocks.
- **Spell Checker:** `spell_checker` class with `std::set` dictionary. Checks each word via regex, underlines misspelled words in red using `QTextCharFormat`.

## Optional Features Added
- **Dark/Light Theme Toggle:** `Tools → Toggle Dark Mode` — switches entire app theme via `qApp->setStyleSheet()`
- **Font Size Toolbar:** `QSpinBox` (6–72pt) — changes font size for selected text or entire editor
- **Character Count:** Status bar shows `Words / Lines / Characters` in real time

## OOP Concepts Used
- **Encapsulation:** All internal methods and variables are `private` in `main_window`
- **Inheritance:** `main_window : QMainWindow`, exception hierarchy (3 levels)
- **Polymorphism:** `text_transform::apply()` — one call, 5 different results
- **Abstraction:** `virtual apply() = 0` in `text_transform`, `spell_checker::is_correct()`

## How to Build

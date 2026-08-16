# Login & Registration System

A simple **C++ Login and Registration System** that demonstrates user authentication using **file handling, input validation, and console-based UI enhancements**. The system allows users to create accounts, securely validate login credentials against stored records, and receive color-coded feedback throughout the application.

## Overview

This project implements a basic authentication workflow using a menu-driven console interface. User credentials are stored locally in a `users.txt` file, with each account represented by a username and password.

The application provides three primary options:

* **Register** — Create a new user account.
* **Login** — Authenticate an existing user.
* **Exit** — Close the application.

ANSI escape codes are used to improve the console experience by displaying messages in different colors. White is used for general instructions, red for errors and invalid input, and green for successful operations.

## Key Features

### User Registration

The registration system allows users to create new accounts by providing a username and password.

Before an account is created, the system:

* Validates that the username is not empty.
* Validates that the password is not empty.
* Checks whether the username already exists.
* Prevents duplicate account registration.
* Stores valid credentials in `users.txt`.

Successful registration is confirmed with a green success message, while validation errors are displayed in red.

### User Login

The login functionality authenticates users against the credentials stored in `users.txt`.

The system:

1. Requests the username and password.
2. Reads stored credentials from the file.
3. Compares the provided credentials with existing records.
4. Grants access when a matching username and password are found.
5. Displays an error message when the credentials are invalid.

### Duplicate Username Detection

The `usernameExists()` function scans the credentials file to determine whether a username has already been registered. This prevents multiple accounts from being created with the same username.

### File-Based Data Storage

User credentials are stored locally using a simple text file:

```text
users.txt
```

Each record follows the format:

```text
username password
```

with each account stored on a separate line.

### Color-Coded Console Interface

ANSI escape sequences are used to distinguish different types of messages:

* **White** — General instructions and menu options
* **Green** — Successful operations
* **Red** — Errors and invalid input

This provides clearer visual feedback and makes the console interface easier to navigate.

## Program Structure

The project is organized around several core functions:

### `usernameExists()`

Checks whether a username is already present in the stored user records.

### `registerUser()`

Handles account creation, including input validation, duplicate username detection, and writing new credentials to the file.

### `loginUser()`

Authenticates users by comparing the entered credentials against records stored in `users.txt`.

### `main()`

Provides the main menu and controls the application flow. The menu runs continuously until the user selects the exit option.

## Concepts Demonstrated

This project demonstrates several fundamental C++ programming concepts:

* File handling with `fstream`
* Functions and modular programming
* Loops and conditional statements
* String manipulation
* Input validation
* User authentication logic
* File-based data persistence
* Console formatting and ANSI color codes
* Menu-driven program design

## Future Improvements

While this project provides a solid foundation for understanding authentication systems, it can be extended with more advanced functionality, including:

* Password hashing instead of plain-text storage
* Password recovery
* Account deletion and modification
* Login attempt limits
* User roles and permissions
* Improved input sanitization
* Encrypted credential storage
* Database integration
* Graphical user interface
* Session management

## Conclusion

The **CodeAlpha Login & Registration System** is a practical C++ project that demonstrates how fundamental programming concepts can be combined to create a functional authentication system. It provides hands-on experience with file handling, validation, modular programming, and user interaction while establishing a foundation for developing more secure and feature-rich authentication applications.

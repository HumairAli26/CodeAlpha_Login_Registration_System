# CodeAlpha_Login_Registration_System
This C++ program implements a simple Login and Registration System using file handling and console color codes to enhance user interaction. The program allows users to register new accounts with a username and password, stores these credentials in a file, and provides a login option to verify identity against previously registered data. It also outputs messages in different colors to make errors, successes, and general instructions more noticeable.

At the beginning, ANSI escape codes are defined for white, red, and green text. White is used for normal instructions, red for error messages, and green for success notifications. This makes the console output user-friendly and visually organized. The program relies on the file users.txt to store credentials in the format username password, with each entry stored on a new line.

The usernameExists function checks if a given username already exists in the file by reading through stored records. This ensures that duplicate usernames cannot be registered. The registerUser function prompts the user to enter a username and password, validates that neither is empty, and then checks for duplicates. If all conditions are satisfied, the credentials are appended to the file, and a green success message is displayed. Otherwise, red error messages guide the user.

The loginUser function requests a username and password from the user, then searches the file for a matching pair. If found, the user is successfully logged in with a welcome message in green. If not, an error message is displayed in red, indicating invalid credentials.

The main function provides a simple menu-driven interface where users can choose to register, log in, or exit the program. The menu runs inside a loop, allowing multiple attempts until the user decides to exit. Appropriate feedback is given for invalid menu choices, ensuring a smooth user experience.

Overall, this program demonstrates important programming concepts such as input validation, file handling, loops, conditionals, and user-friendly console output. It serves as a strong foundation for building more advanced authentication systems with additional features like password encryption or account recovery.

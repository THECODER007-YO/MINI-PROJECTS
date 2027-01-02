# MINI-PROJECTS

### 1. Student Record Management System (`01_student_record_system.c`)
A menu-driven console application for managing student records persistently using **structures (`struct`)** and **file handling (`fopen`, `fprintf`, `fscanf`)**.
* **Features:** Add new student entries (roll number, name, marks), display all saved records in a formatted table, and search for a specific student by roll number.
* **Key Concepts:** Structures, text file I/O (`students.txt`), string manipulation (`fgets`, `strcspn`), loops, and `switch` statements.

### 2. Number Guessing Game (`02_number_guessing_game.c`)
An interactive CLI game where the program generates a random number between **1 and 100** and challenges the user to guess it in as few attempts as possible.
* **Features:** Provides real-time "Too high" / "Too low" feedback after each guess and tracks the total number of attempts taken to win.
* **Key Concepts:** Pseudo-random number generation (`rand()`, `srand()`, `time.h`), `do-while` loops, and conditional branching.

### 3. Password Strength Checker (`03_password_strength_checker.c`)
A basic cybersecurity utility that evaluates how strong a user-entered password is based on standard complexity criteria.
* **Features:** Checks password length (8+ and 12+ characters) and character variety (uppercase, lowercase, digits, and special characters), then outputs a breakdown along with a **WEAK**, **MODERATE**, or **STRONG** rating.
* **Key Concepts:** Character classification (`ctype.h`: `isupper`, `islower`, `isdigit`), string traversal, and scoring logic.

### 4. Capitals of India ('04_india_capitals.c')
A simple C program using if/else if and strcmp() to display the capital of all 28 Indian states. Accepts uppercase input with underscores for spaces (e.g., UTTAR_PRADESH).
**Features:** Asks for the state name from user and for two word or spaced state names requires and underscore between the words.
**Key Concepts:** if-elif-else loop, string read and string compare used.

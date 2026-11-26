# 🎮 HUNGMAN GAME

<p align="center">
  <img src="assets/banner.png" alt="Hungman Game Banner" width="100%">
</p>

<p align="center">
  A fun and interactive C++ console-based Hangman game where you guess the hidden month before running out of attempts!
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C%2B%2B-blue.svg" alt="C++">
  <img src="https://img.shields.io/badge/Platform-Windows-lightgrey.svg" alt="Windows">
  <img src="https://img.shields.io/badge/IDE-VS%20Code-blue.svg" alt="VS Code">
  <img src="https://img.shields.io/badge/Status-Completed-success.svg" alt="Completed">
</p>

---

## 📌 About The Project

**Hungman Game** is a simple yet entertaining console-based game developed using C++. The objective is to guess a randomly selected month of the year by entering one letter at a time.

The game includes an administrator login system, random month selection, hidden letters, limited attempts, and interactive win/loss messages.

This project demonstrates fundamental C++ programming concepts, including loops, conditional statements, functions, arrays, strings, and random number generation.

## ✨ Features

- 🔐 **Admin Login System** – Login authentication before accessing the game.
- 🎲 **Random Month Selection** – Randomly selects one of the 12 months.
- 🔠 **Letter Guessing** – Guess individual letters to reveal the hidden month.
- ❤️ **Limited Attempts** – Three incorrect guesses are allowed.
- 🔍 **Input Validation** – Validates alphabetic character input.
- 🏆 **Winning Condition** – Displays a congratulations message when the month is correctly guessed.
- 💀 **Losing Condition** – Reveals the correct month when attempts run out.
- 🎨 **Console Interface** – Simple and interactive Windows console interface.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core programming language |
| Standard C++ Library | Input/output, strings and utilities |
| GCC / MinGW | C++ compiler |
| Visual Studio Code | Code editor |

## 📋 Prerequisites

Before running this project, make sure you have:

- Windows operating system.
- Visual Studio Code installed.
- GCC C++ compiler (MinGW-w64 / MSYS2).
- Microsoft C/C++ extension for VS Code.

## 🚀 Installation & Setup

### 1. Clone the Repository

Open your terminal and execute:

```bash
git clone https://github.com/sheraz088/hungman.git
```

### 2. Navigate to the Project Folder

```bash
cd hungman
```

### 3. Open in Visual Studio Code

```bash
code .
```

### 4. Compile the Source Code

Open the VS Code terminal and execute:

```bash
g++ hungman.cpp -o hungman.exe
```

### 5. Run the Game

```bash
.\hungman.exe
```

## 🎮 How to Play

1. Launch the application.
2. Enter your administrator login credentials.
3. The game randomly selects a month.
4. The selected month appears as hidden letters (`X`).
5. Enter one alphabetic letter at a time.
6. Correct guesses reveal matching letters.
7. Incorrect guesses reduce your remaining attempts.
8. Reveal the complete month to win!

### 🔑 Demo Login Credentials

| Field | Value |
|---|---|
| Username | `ADMIN` |
| Password | `1234` |

**Note:** These credentials are hardcoded for demonstration purposes and are not suitable for production authentication.

## 🧠 C++ Concepts Demonstrated

This project demonstrates the practical implementation of:

- Variables and data types.
- Strings and character manipulation.
- Arrays.
- Conditional statements (`if`, `else`).
- Iteration (`while`, `for`, `do-while`).
- User-defined functions.
- Function parameters and references.
- Random number generation (`rand()`, `srand()`).
- Input/output operations (`cin`, `cout`).
- Basic input validation.

## 📁 Project Structure

```text
hungman/
│
├── assets/
│   └── banner.png
│
├── hungman.cpp
└── README.md
```

## 🔮 Future Improvements

Potential enhancements for future versions:

- Add graphical user interface (GUI).
- Introduce difficulty levels.
- Add more word categories.
- Implement a scoring system.
- Add a visual Hangman drawing that changes with incorrect guesses.
- Store player scores and game history.
- Add replay functionality.

## 🤝 Contributing

Contributions, suggestions, and improvements are welcome!

1. Fork this repository.
2. Create a new branch.
3. Make your changes.
4. Commit your improvements.
5. Submit a pull request.

## 👨‍💻 Author

**Muhammad Sheraz Ajmal**

- GitHub: [@sheraz088](https://github.com/sheraz088)

---

<p align="center">
  ⭐ If you like this project, consider giving it a star!
</p>

<p align="center">
  Made with ❤️ using C++
</p>

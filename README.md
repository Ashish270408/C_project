# Quiz Game with Scoreboard (C)

A command-line based quiz game written in C that tests users on basic programming concepts and maintains a persistent scoreboard using file handling.

---

## 📌 Overview

This project is a menu-driven quiz application where users can:

* Play a quiz with multiple-choice questions
* Get instant feedback on answers
* View a saved scoreboard of all previous attempts

The program demonstrates core C programming concepts such as:

* Structures
* Functions and modular design
* File handling (persistent storage)
* User input validation

---

## 🚀 Features

* Interactive CLI-based quiz system
* Immediate feedback (correct/wrong answers)
* Persistent scoreboard using file storage
* Case-insensitive answer handling
* Simple and clean menu navigation

---

## 🗂️ Project Structure

* `quizgame.c` → Main source code 
* `scoreboard.txt` → Stores player scores 
* `writeup.pdf` → Detailed project documentation 

---

## ⚙️ Requirements

* C Compiler (GCC / MinGW / Turbo C / VS Code)
* OS: Windows / Linux / macOS
* Standard libraries:

  * `stdio.h`
  * `stdlib.h`
  * `string.h`

---

## 🔧 Installation & Compilation

Clone the repository:

```bash
git clone https://github.com/Ashish270408/C_project.git
cd C_project
```

Compile the program:

```bash
gcc quizgame.c -o quizgame
```

Run the program:

```bash
./quizgame
```

---

## 🎮 Usage

1. Launch the program
2. Choose from menu:

   * `1` → Play Quiz
   * `2` → View Scoreboard
   * `3` → Exit
3. Enter your name and answer questions
4. Your score will be displayed and saved automatically

---

## 📊 Scoreboard Format

Scores are stored in the format:

```text
Name:Score
```

Example:

```text
Ashish:4
Ritika:5
```

---

## 🧠 How It Works

* Questions are stored using a `struct` array
* Quiz logic is handled via functions:

  * `loadQuestions()` → initializes questions
  * `playQuiz()` → runs quiz and calculates score
  * `saveScore()` → writes score to file
  * `showScores()` → displays saved scores

As shown in the project documentation (*see architecture diagram on page 5*), the flow follows:
Menu → Quiz → Score → Save → Display

---

## ⚠️ Limitations

* Fixed number of questions (no dynamic loading)
* No randomization of questions
* Basic text-based UI
* Scoreboard is not sorted

---

## 🔮 Future Improvements

* Add random question selection
* Implement difficulty levels
* Sort scoreboard (highest scores first)
* Add timer-based questions
* Convert to GUI application

---

## 📚 Documentation

For detailed explanation of:

* Architecture
* Code structure
* File handling
* Design decisions

Refer to:
👉 `writeup.pdf` 

---

## 👥 Authors

* Ashish Agrawal
* Tanveer Singh
* Vaanya Sharma
* Ritika Singh

---

## 📄 License

This project is for educational purposes.

---

## ⭐ Final Note

If you can clone, compile, and run within 2–3 minutes using this README, it’s doing its job. If not, improve it further.

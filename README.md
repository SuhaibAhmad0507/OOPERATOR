# OOPERATOR – Your C++ Chatbot Assistant

OOPERATOR is a console-based chatbot developed in C++ using Object-Oriented Programming (OOP) concepts. It interacts with users, responds to questions using a predefined knowledge base, and can learn new question-and-answer pairs during conversations.

The project also includes two knowledge bases: **General OOP** and **Formula 1**.

## Features

- User registration and login.
- Guest access.
- Question-and-answer matching using text similarity.
- Responses based on predefined matching thresholds.
- Ability to teach the chatbot new questions and answers.
- Conversation history storage.
- Two interchangeable knowledge bases:
  - General OOP
  - Formula 1

## Technologies Used

- C++
- Object-Oriented Programming
- File Handling
- Standard Template Library (STL)

## Project Structure

```text
OOPERATOR/
├── main.cpp
├── Chat.h
├── User.h
├── OOPERATOR.dev
├── Makefile.win
├── questions.txt
├── answers.txt
├── users.txt
├── chat_history.txt
├── README.md
├── .gitignore
└── data/
    ├── OOP/
    │   ├── questions.txt
    │   └── answers.txt
    └── Formula1/
        ├── questions.txt
        └── answers.txt
```

## Knowledge Bases

OOPERATOR uses separate question-and-answer files for different topics. The application reads `questions.txt` and `answers.txt` from its root directory.

To switch between knowledge bases:

1. Open the `data` folder.
2. Choose either `OOP` or `Formula1`.
3. Copy both `questions.txt` and `answers.txt` from the selected folder.
4. Paste them into the main OOPERATOR directory, replacing the existing files.
5. Run the application.

**Note:** The source code is shared by both knowledge bases. No code modification is required when switching topics.

## How It Works

OOPERATOR compares the words in a user's input with stored questions and calculates a matching score.

Depending on the score, it can:

- Provide an answer when the match is sufficiently high.
- Ask the user to confirm a possible match.
- Offer to learn a new question when no suitable match is found.

Newly learned questions and answers are saved to the corresponding text files.

## Data Storage

The application uses text files for storing information:

| File | Purpose |
|---|---|
| `questions.txt` | Stores chatbot questions |
| `answers.txt` | Stores corresponding answers |
| `users.txt` | Stores user account information |
| `chat_history.txt` | Stores conversation history |

**Security note:** This is an educational project. User passwords are stored in plain text, so the current authentication system is not suitable for real-world use.

## Running the Project

1. Clone or download this repository.
2. Open `OOPERATOR.dev` in Dev-C++.
3. Ensure the required text files are present in the project root.
4. Compile and run the project.

## Learning Objectives

This project demonstrates practical implementation of:

- Classes and objects
- Encapsulation
- Constructors
- Pointers
- File handling
- Vectors and strings
- Basic text processing
- Modular C++ programming

## Project Information

**Project:** OOPERATOR – C++ Chatbot Assistant  
**Language:** C++  
**Project Type:** Object-Oriented Programming Semester Project

Developed as an academic project to practice C++ programming and Object-Oriented Programming concepts.
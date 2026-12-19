# OOPERATOR – Your C++ Chatbot Assistant

OOPERATOR is a console-based chatbot developed in C++ as an Object-Oriented Programming semester project. It provides a simple interactive conversation experience through a locally maintained question-and-answer knowledge base.

Unlike conventional chatbots that depend on external AI services, OOPERATOR uses a keyword-based matching algorithm and allows users to expand its knowledge by teaching it new responses.

## Features

- **User Management:** Create accounts, log in, or continue as a guest.
- **Password Authentication:** Validate usernames and passwords using locally stored records.
- **Question Matching:** Identify relevant questions using keyword-based matching and percentage scoring.
- **Confidence-Based Responses:** Automatically respond to high-confidence matches and request confirmation for moderately confident matches.
- **Interactive Learning:** Teach OOPERATOR new questions and answers when it cannot find a suitable response.
- **Persistent Knowledge Base:** Store learned questions and answers in text files.
- **Chat History:** Maintain conversation records across sessions.
- **Custom Exit Commands:** Support multiple predefined commands to end conversations.

## Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Standard Template Library (STL)
- File Handling
- String Processing
- Dev-C++ IDE

## How It Works

OOPERATOR maintains its knowledge using two primary files:

- `questions.txt` – Stores questions.
- `answers.txt` – Stores corresponding answers.

When a user enters a question, OOPERATOR tokenizes the input, compares its words against the stored questions, and calculates a matching percentage.

Based on the matching score:

| Match Score | Behaviour |
|---|---|
| 80% or higher | Automatically provides the corresponding answer. |
| 70%–79% | Asks the user to confirm the suggested question. |
| Below 70% | Offers the user an opportunity to teach it a new response. |

Newly learned questions and answers are appended to the respective files and added to the current session's knowledge base.

## Object-Oriented Programming Concepts

The project demonstrates several OOP concepts:

- **Classes and Objects:** Implementation through `User` and `Chat` classes.
- **Encapsulation:** User information and chatbot functionality are organized within classes.
- **Constructors:** Different constructors support guest access, existing users, and new account creation.
- **Function Overloading:** The `checkUser()` function supports different user-validation operations.
- **Object Interaction:** The `Chat` class interacts with the `User` class through object pointers.

## Project Structure

```text
OOPERATOR/
│
├── main.cpp
├── Chat.h
├── User.h
├── OOPERATOR.dev
├── Makefile.win
│
├── questions.txt
├── answers.txt
├── users.txt
├── chat_history.txt
│
└── OOPERATOR (Formula1-version)/
    └── Previous project version
```

## Installation and Execution

1. Clone this repository:

   ```bash
   git clone https://github.com/SuhaibAhmad0507/OOPERATOR.git
   ```

2. Open the project directory.

3. Open `OOPERATOR.dev` using Dev-C++.

4. Compile and run the project.

5. Make sure the required text files are available in the program's working directory.

**Note:** This project was developed for Windows using Dev-C++.

## Data Storage

OOPERATOR uses local text files for data persistence:

| File | Purpose |
|---|---|
| `questions.txt` | Stored questions |
| `answers.txt` | Corresponding answers |
| `users.txt` | User account records |
| `chat_history.txt` | Conversation history |

Passwords in the current implementation are stored as plain text. This project is an educational demonstration, not a production authentication system.

## Future Improvements

- Improve the question-matching algorithm.
- Introduce better natural-language processing.
- Implement secure password hashing.
- Improve data validation and error handling.
- Develop a graphical user interface.
- Introduce more flexible knowledge management.

## Project Information

**Project:** OOPERATOR – Your C++ Chatbot Assistant  
**Language:** C++  
**Category:** Object-Oriented Programming  
**Environment:** Dev-C++

---

Developed as an academic semester project.
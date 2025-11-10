# 🚀 C++ Console To-Do List Manager (DSA Implementation)

A robust, console-based To-Do List application built in C++. This project was developed to demonstrate strong proficiency in **Object-Oriented Programming (OOP)** principles and the practical application of the **Doubly Linked List (DLL)** data structure.

---

## ✨ Features

* **Dynamic Task Management:** Tasks are managed using a custom-implemented **Doubly Linked List**, allowing for efficient $O(1)$ insertion (at the end) and $O(1)$ deletion (once the node is found).
* **Persistent Storage:** Uses C++ File I/O (`fstream`) to save and load tasks to/from a `tasks.txt` file, ensuring data integrity between sessions.
* **Core CRUD Operations:** Supports creating, viewing, marking as complete, and deleting tasks.
* **OOP Design:** Clear separation of concerns using the `Task` class (data model) and the `TodoList` class (data structure and business logic).

---

## 🛠️ Technologies Used

* **Language:** C++ (C++11/C++14 standard)
* **Environment:** Visual Studio Code (VS Code)
* **Compiler:** GCC/G++
* **Core Data Structure:** Custom Doubly Linked List

---

## 📂 Project Structure

The project is logically divided into three files:

| File | Role | Description |
| :--- | :--- | :--- |
| `Task.h` | **Data Model** | Defines the attributes and behaviors of a single task (name, due date, status). |
| `TodoList.cpp` | **DSA & Logic** | Implements the **Doubly Linked List (DLL)** structure (`Node` and `TodoList` class) and all manipulation methods. |
| `main.cpp` | **Application Entry** | Contains the main menu loop, user input handling, and program flow. |

---

## 🏃 Getting Started

### Prerequisites

You need a C++ compiler (like g++ or Visual Studio C++) installed on your system.

### How to Compile and Run (Terminal/VS Code)

1.  **Clone the Repository:**
    ```bash
    git clone [https://github.com/Anushre20/DSA_ToDoListManager.git](https://github.com/Anushre20/DSA_ToDoListManager.git)
    cd DSA_ToDoListManager
    ```

2.  **Compile the Code:**
    *If compiling with g++ (standard method):*
    ```bash
    g++ main.cpp TodoList.cpp -o task_manager
    ```

3.  **Run the Application:**
    ```bash
    ./task_manager
    ```

### Command Line Interface (CLI) Usage

The program runs in a loop, presenting the following menu options:

```text
=== Task Manager Menu ===
1. Add New Task
2. View All Tasks
3. Mark Task as Completed
4. Delete Task
5. Exit (Saves data automatically)
Enter your choice:

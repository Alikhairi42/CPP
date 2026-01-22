# 42 C++ Piscine 🚀

Professional solutions for the 42 Network C++ Discovery Piscine.

📖 Introduction
The **C++ Piscine** is a technical track at 42 that shifts the focus from procedural programming in **C** to **Object-Oriented Programming (OOP)** in **C++**. This repository documents my progress through 10 modules, focusing on the **C++98** standard to understand the core mechanics of the language.

🛠️ Technical Requirements
* Compiler:** `c++`
* Flags:** `-Wall -Wextra -Werror -std=c++98`
* **Style:** Orthodox Canonical Class Form (for all classes)

---

## 📂 Modules Summary

| Module | Topic | Key Learnings |
| :--- | :--- | :--- |
| **00** | Namespaces & Classes | `iostream`, `stdio`, basic class structure. |
| **01** | Memory Management | `new`/`delete`, pointers to members, references. |
| **02** | Fixed-point | Operator overloading, ad-hoc polymorphism. |
| **03** | Inheritance | Base classes, derived classes, and memory layout. |
| **04** | Subtype Polymorphism | Virtual functions, abstract classes, interfaces. |
| **05** | Exceptions | `try/catch` blocks and specific exception classes. |
| **06** | Casting | `static_cast`, `dynamic_cast`, `reinterpret_cast`. |
| **07** | Templates | Function and Class templates for generic code. |
| **08** | STL Containers | Iterators, Algorithms, and basic containers. |
| **09** | STL Practice | Advanced containers (Map, Stack, Vector, Deque). |


🧱 The Orthodox Canonical Form
In this piscine, every class is designed to be robust and predictable by following the canonical form:
1. **Default Constructor:** Initializes objects with default values.
2. **Copy Constructor:** Ensures correct deep copying of objects.
3. **Copy Assignment Operator:** Handles assignment between existing objects.
4. **Destructor:** Manages memory cleanup and resource release.

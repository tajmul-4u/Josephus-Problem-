# 🧮 Josephus Problem Solver in C++

This project solves the classic **Josephus Problem** using both **recursive** and **iterative** approaches in C++.

## 📌 Problem Statement

There are `n` people standing in a circle. Every `k`-th person is eliminated in a circular manner. The task is to find the **safe position** (survivor) who remains till the end.

Example:
Input: n = 7, k = 3
Output: 4
Explanation: People at positions 3, 6, 2, 7, 5, 1 are eliminated in that order. Position 4 survives.


---

## ✅ Features

- Recursive solution using the mathematical recurrence relation.
- Iterative solution for optimized performance.
- User input from console.
- Clear and commented code.

---

## 🔁 Recurrence Relation

josephus(n, k) = (josephus(n - 1, k) + k - 1) % n + 1
Base Case: josephus(1, k) = 1


---

## 🛠️ Usage

1. Clone the repository:
   ```bash
   git clone https://github.com/your-username/josephus-problem-cpp.git
   cd josephus-problem-cpp

Compile the code:
g++ josephus.cpp -o josephus

Run the program:
./josephus

📂 File Structure:

josephus-problem-cpp/
├── josephus.cpp       # Main source code file
└── README.md          # Project documentation


🧠 Concepts Used
Recursion

Modulo arithmetic

Iterative looping

Zero-based and one-based index conversion

👨‍💻 Author
Tajmul Islam
GitHub: https://github.com/tajmul-4u


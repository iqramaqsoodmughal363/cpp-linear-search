# 🔍 Linear Search Algorithm in C++

> A C++ program implementing **Linear Search** to find an element in an unsorted array.

---

## 📋 Overview

**Linear Search** (also known as Sequential Search) is the simplest searching algorithm. It checks each element of the array one by one until the target element is found or the end of the array is reached.

**Key Concepts:**
- **Sequential Traversal:** Elements are checked one by one in order.
- **Simple Implementation:** No sorting required; works on unsorted arrays.
- **Returns Index:** Returns the first occurrence index, or `-1` if not found.

---

## ✨ Features

- ✅ Implements Linear Search algorithm
- ✅ Works on unsorted arrays
- ✅ Returns the index of the first occurrence
- ✅ Returns `-1` if the element is not found
- ✅ Clean and modular implementation
- ✅ Beginner-friendly with proper comments

---

## ⏱️ Complexity Analysis

| Measure | Value |
| :---: | :--- |
| **Time Complexity (Worst/Average)** | O(n) – Check each element. |
| **Time Complexity (Best)** | O(1) – Element found at the first position. |
| **Space Complexity** | O(1) – No extra memory used. |

---

## 💻 Sample Input / Output

**Input:**
Array: {10, 20, 30, 40}
Key: 30



**Output:**
Found at 2

text

**Input:**
Array: {10, 20, 30, 40}
Key: 50



**Output:**
Not Found



---

## 🧮 Program Logic & Execution Flow

### 1. **`linearSearch(arr, n, key)`**
- Loops through the array from `i = 0` to `n-1`.
- If `arr[i] == key`, returns `i` (the index of the element).
- If the loop completes without finding the key, returns `-1`.

### 2. **`main()`**
- Initializes an array.
- Defines the key to search for.
- Calls `linearSearch()`.
- Prints the result based on the returned index.

---

## 🛠️ How to Compile and Run (Windows & Linux)

### 🪟 For Windows Users
| Step | Command |
| :---: | :--- |
| **1. Compile** | `g++ -std=c++11 linear_search.cpp -o linear_search.exe` |
| **2. Run** | `linear_search.exe` |

### 🐧 For Linux / macOS Users
| Step | Command |
| :---: | :--- |
| **1. Compile** | `g++ -std=c++11 linear_search.cpp -o linear_search` |
| **2. Run** | `./linear_search` |

---

## 📂 Project Structure
cpp-linear-search/
│
├── linear_search.cpp # Main source code file
└── README.md # Project documentation (this file)



---

## 🔍 Real-World Applications

- **Small Datasets:** Efficient for searching in small arrays.
- **Unsorted Data:** Only works on unsorted arrays without additional sorting.
- **Real-Time Systems:** Simple and predictable O(n) time complexity.
- **Database Systems:** Used for simple lookups in small tables.
- **Embedded Systems:** Easy to implement in resource-constrained devices.

---

## 🧠 Key Learnings

- **Simple and Intuitive:** Linear search is the most straightforward searching algorithm.
- **Unsorted Arrays:** Works on unsorted arrays without preprocessing.
- **Worst-Case Performance:** O(n) in the worst case (element at the end or not found).
- **Best-Case Performance:** O(1) when the element is at the first position.
- **Return Values:** Returns the index or `-1` to indicate not found.

---

## 🔧 Potential Enhancements

- **Generic Template:** Make it work with different data types.
- **Multiple Occurrences:** Return all indices where the key appears.
- **User Input:** Allow the user to enter the array size and elements.
- **Recursive Linear Search:** Implement recursively.
- **Sentinel Search:** Add a sentinel to reduce comparisons.

---

## 👩‍💻 Author

**Iqra Maqsood Mughal**  
*C++ Developer | Programming Enthusiast*

---

## 📅 Date

**August 6, 2026**

---

## 📄 License

This project is open-source and intended for educational purposes.

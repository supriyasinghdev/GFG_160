<div align="center">

# GFG 160 — 160 Days of Problem Solving

**Clean, optimal C++ solutions with intuition, dry runs, and complexity analysis for the GeeksforGeeks 160-Day DSA Challenge.**

[![Challenge](https://img.shields.io/badge/Challenge-GFG%20160%20Days-2F8D46?style=for-the-badge&logo=geeksforgeeks&logoColor=white)](https://www.geeksforgeeks.org/batch/gfg-160-problems)
[![Language](https://img.shields.io/badge/Language-C%2B%2B17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](#how-to-run-locally)
[![Progress](https://img.shields.io/badge/Progress-1%20%2F%20160%20Solved-0969DA?style=for-the-badge)](#progress-overview)
[![Maintainer](https://img.shields.io/badge/GitHub-supriyasinghdev-181717?style=for-the-badge&logo=github)](https://github.com/supriyasinghdev/GFG_160)

</div>

---

## Table of Contents

- [About This Repository](#about-this-repository)
- [Progress Overview](#progress-overview)
- [Repository Structure](#repository-structure)
- [Solved Problems Index](#solved-problems-index)
- [Daily Notes & Walkthroughs](#daily-notes--walkthroughs)
  - [Day 1: Second Largest](#day-1-second-largest)
- [How to Run Locally](#how-to-run-locally)

---

## About This Repository

This repository documents my daily journey through **GFG 160 (160 Days of Problem Solving)** on GeeksforGeeks. Every solution is structured for clarity, interview readiness, and local verification:

- **Optimal Approach First:** Focuses on achieving the best possible time and auxiliary space complexity.
- **Standalone & Runnable:** Each `.cpp` file preserves the exact `Solution` class for GeeksforGeeks alongside a local `main()` driver with edge-case tests.
- **Structured Notes:** Includes algorithm intuition, edge cases, dry-run trace tables, and complexity breakdowns.

---

## Progress Overview

**Overall Completion:** `1 / 160` problems solved (`0.6%`)

| Phase | Topic | Day Range | Solved | Status |
| :--- | :--- | :---: | :---: | :--- |
| `01` | [Arrays](./01_Arrays) | Days 1–13 | `1 / 13` | In Progress |
| `02` | Strings | Days 14–20 | `0 / 7` | Upcoming |
| `03` | Sorting | Days 21–27 | `0 / 7` | Upcoming |
| `04` | Searching | Days 28–35 | `0 / 8` | Upcoming |
| `05` | Matrix | Days 36–41 | `0 / 6` | Upcoming |
| `06` | Hashing | Days 42–49 | `0 / 8` | Upcoming |
| `07` | Two Pointer & Sliding Window | Days 50–61 | `0 / 12` | Upcoming |
| `08` | Prefix Sum | Days 62–66 | `0 / 5` | Upcoming |
| `09` | Linked Lists, Trees, Graphs, DP & More | Days 67–160 | `0 / 94` | Upcoming |

---

## Repository Structure

```text
GFG_160/
├── 01_Arrays/
│   └── Day_001_Second_Largest.cpp
└── README.md
```

> Files are grouped by topic folder and zero-padded (`Day_001` to `Day_160`) so problems stay sorted chronologically.

---

## Solved Problems Index

| Day | Problem | Topic | Difficulty | Approach | Time | Space | Solution | Notes |
| :---: | :--- | :--- | :---: | :--- | :---: | :---: | :---: | :---: |
| `001` | Second Largest | Arrays | Easy | Single-Pass Scan | `O(n)` | `O(1)` | [C++](./01_Arrays/Day_001_Second_Largest.cpp) | [Read](#day-1-second-largest) |

---

## Daily Notes & Walkthroughs

### Day 1: Second Largest

- **Topic:** Arrays
- **Difficulty:** Easy
- **File:** [`01_Arrays/Day_001_Second_Largest.cpp`](./01_Arrays/Day_001_Second_Largest.cpp)
- **Method Signature:** `int getSecondLargest(vector<int> &arr)`

#### Problem Summary

Given an array `arr[]` of integers, find and return the **second largest distinct** element in the array. If no second largest distinct element exists (for example, when all elements are equal), return `-1`.

**Examples:**
- `arr = [12, 35, 1, 10, 34, 1]` -> `34`
- `arr = [10, 5, 10]` -> `5`
- `arr = [10, 10, 10]` -> `-1`

#### Intuition & Approach

Instead of sorting (`O(n log n)`) or scanning the array twice, we can solve this in a **single pass** by maintaining two trackers initialized to `INT_MIN`:
- `largest` — largest value seen so far
- `second` — largest value strictly smaller than `largest` seen so far

For each element `arr[i]`:
1. **New maximum found (`arr[i] > largest`):**
   - Demote the previous maximum into `second` (`second = largest`), then update `largest = arr[i]`.
2. **Candidate for second largest (`arr[i] > second && arr[i] != largest`):**
   - The condition `arr[i] != largest` guarantees duplicates of the current maximum never overwrite `second`.
3. **Final check:**
   - If `second == INT_MIN`, no valid distinct second largest element was found, so return `-1`; otherwise return `second`.

> **Edge-case note:** Under GeeksforGeeks constraints (`1 <= arr[i] <= 10^5`), `INT_MIN` is safely below all valid inputs and also works for general negative numbers as long as `INT_MIN` itself is not the true second-largest element.

#### Step-by-Step Dry Run

Input: `arr = [12, 35, 1, 10, 34, 1]` (Initial: `largest = INT_MIN`, `second = INT_MIN`)

| Index (`i`) | `arr[i]` | Condition Matched | `largest` | `second` |
| :---: | :---: | :--- | :---: | :---: |
| `0` | `12` | `arr[i] > largest` | `12` | `INT_MIN` |
| `1` | `35` | `arr[i] > largest` | `35` | `12` |
| `2` | `1` | None | `35` | `12` |
| `3` | `10` | None | `35` | `12` |
| `4` | `34` | `arr[i] > second && arr[i] != largest` | `35` | `34` |
| `5` | `1` | None | `35` | `34` |

Result returned: `34`

#### Complexity Analysis

- **Time Complexity:** `O(n)` — single linear traversal over all `n` elements.
- **Auxiliary Space:** `O(1)` — uses only two integer tracking variables.

<details>
<summary><strong>View Solution Snippet</strong></summary>

```cpp
class Solution {
public:
    int getSecondLargest(vector<int> &arr) {

        int largest = INT_MIN;
        int second = INT_MIN;

        for (int i = 0; i < arr.size(); i++) {

            if (arr[i] > largest) {
                second = largest;
                largest = arr[i];
            }
            else if (arr[i] > second && arr[i] != largest) {
                second = arr[i];
            }
        }

        return second == INT_MIN ? -1 : second;
    }
};
```

</details>

---

## How to Run Locally

Compile and execute any solution file using `g++` (C++17 or newer):

**Linux / macOS / Git Bash:**
```bash
g++ -std=c++17 01_Arrays/Day_001_Second_Largest.cpp -o day001 && ./day001
```

**Windows (PowerShell):**
```powershell
g++ -std=c++17 .\01_Arrays\Day_001_Second_Largest.cpp -o day001.exe; .\day001.exe
```

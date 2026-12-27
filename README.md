<!-- markdownlint-disable MD013 MD033 MD041 -->
<div align="center">

<a href="https://www.geeksforgeeks.org/batch/gfg-160-problems">
  <img width="100%" src="./assets/hero-banner.svg" alt="GFG 160 — 160 Days of Problem Solving in C++ & Java" />
</a>

<br /><br />

<p>
  <a href="https://www.geeksforgeeks.org/batch/gfg-160-problems"><img src="https://img.shields.io/badge/GFG_160-Challenge-10B981?style=for-the-badge&logo=geeksforgeeks&logoColor=white&labelColor=0F172A" alt="GFG 160" /></a>
  <a href="#-solved-problems"><img src="https://img.shields.io/badge/Languages-C%2B%2B_%26_Java-38BDF8?style=for-the-badge&labelColor=0F172A" alt="C++ and Java" /></a>
  <a href="#-dashboard"><img src="https://img.shields.io/badge/Solved-3%20%2F%20160-06B6D4?style=for-the-badge&labelColor=0F172A" alt="Solved 3/160" /></a>
  <a href="https://github.com/supriyasinghdev/GFG_160/commits/main"><img src="https://img.shields.io/github/last-commit/supriyasinghdev/GFG_160?style=for-the-badge&color=8B5CF6&labelColor=0F172A" alt="Last Commit" /></a>
  <a href="https://github.com/supriyasinghdev/GFG_160/stargazers"><img src="https://img.shields.io/github/stars/supriyasinghdev/GFG_160?style=for-the-badge&color=F59E0B&labelColor=0F172A" alt="Stars" /></a>
</p>

<p>
  <a href="#-dashboard"><code>Dashboard</code></a> •
  <a href="#-day-03-spotlight"><code>Latest Problem</code></a> •
  <a href="#-solved-problems"><code>Solved Index</code></a> •
  <a href="#-topic-roadmap"><code>Roadmap</code></a> •
  <a href="#-repository-structure"><code>Structure</code></a>
</p>

</div>

---

## 📊 Dashboard

<div align="center">
  <img width="100%" src="./assets/dashboard.svg" alt="GFG 160 Progress Dashboard" />
</div>

---

## ⚡ Day 03 Spotlight

<table>
  <tr>
    <td width="62%" valign="top">
      <h3>03. <a href="https://www.geeksforgeeks.org/problems/reverse-an-array/1">Reverse an Array</a></h3>
      <p>
        <img src="https://img.shields.io/badge/Topic-Arrays-0EA5E9?style=flat-square&labelColor=0F172A" alt="Arrays" />
        <img src="https://img.shields.io/badge/Difficulty-Easy-10B981?style=flat-square&labelColor=0F172A" alt="Easy" />
        <img src="https://img.shields.io/badge/Language-Java-F59E0B?style=flat-square&labelColor=0F172A" alt="Java" />
        <img src="https://img.shields.io/badge/Time-O(n)-8B5CF6?style=flat-square&labelColor=0F172A" alt="Time O(n)" />
        <img src="https://img.shields.io/badge/Space-O(1)-06B6D4?style=flat-square&labelColor=0F172A" alt="Space O(1)" />
      </p>
      <p><strong>Key Idea:</strong> Initialize two pointers <code>start</code> and <code>end</code> at opposite ends of <code>arr</code>, swap elements while <code>start &lt; end</code>, and move both pointers inward in-place.</p>
      <p>
        <a href="./003-reverse-an-array/003-reverse-an-array.java"><img src="https://img.shields.io/badge/View_Java_Solution-F59E0B?style=for-the-badge&logo=openjdk&logoColor=white" alt="View Java Solution" /></a>
        <a href="./003-reverse-an-array/README.md"><img src="https://img.shields.io/badge/Problem_Notes-1E293B?style=for-the-badge&logo=markdown&logoColor=white" alt="Problem Notes" /></a>
      </p>
    </td>
    <td width="38%" valign="top">
      <p><strong>Quick Complexity &amp; Trace</strong></p>
      <ul>
        <li><strong>Input:</strong> <code>[1, 4, 3, 2, 6, 5]</code></li>
        <li><strong>Output:</strong> <code>[5, 6, 2, 3, 4, 1]</code></li>
        <li><strong>In-Place:</strong> Swaps inward from both ends</li>
        <li><strong>Passes:</strong> Single traversal (<code>n/2</code> swaps)</li>
      </ul>
    </td>
  </tr>
</table>

<details>
<summary><strong>Preview Java Code — <code>003-reverse-an-array.java</code></strong></summary>

```java
class Solution {
    public void reverseArray(int arr[]) {
        int start = 0;
        int end = arr.length -1;
        while(start < end) {
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
            start++;
            end--;
        }
        
    }
}
```

</details>

---

## 🧩 Solved Problems

| Day | Problem | Topic | Difficulty | Approach | Time | Space | Code | Notes |
| :---: | :--- | :---: | :---: | :--- | :---: | :---: | :---: | :---: |
| **`001`** | [Second Largest](https://www.geeksforgeeks.org/problems/second-largest3735/1) | `Arrays` | ![Easy](https://img.shields.io/badge/Easy-10B981?style=flat-square&labelColor=0F172A) | Single-Pass Two-Tracker Scan | `O(n)` | `O(1)` | [![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)](./001-second-largest/001-second-largest.cpp) | [![Notes](https://img.shields.io/badge/README-1E293B?style=flat-square&logo=markdown&logoColor=white)](./001-second-largest/README.md) |
| **`002`** | [Move All Zeroes to End](https://www.geeksforgeeks.org/problems/move-all-zeroes-to-end-of-array0751/1) | `Arrays` | ![Easy](https://img.shields.io/badge/Easy-10B981?style=flat-square&labelColor=0F172A) | Two-Pointer In-Place Swap | `O(n)` | `O(1)` | [![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)](./002-move-all-zeroes-to-end/002-move-all-zeroes-to-end.cpp) | [![Notes](https://img.shields.io/badge/README-1E293B?style=flat-square&logo=markdown&logoColor=white)](./002-move-all-zeroes-to-end/README.md) |
| **`003`** | [Reverse an Array](https://www.geeksforgeeks.org/problems/reverse-an-array/1) | `Arrays` | ![Easy](https://img.shields.io/badge/Easy-10B981?style=flat-square&labelColor=0F172A) | Two-Pointer In-Place Swap | `O(n)` | `O(1)` | [![Java](https://img.shields.io/badge/Java-ED8B00?style=flat-square&logo=openjdk&logoColor=white)](./003-reverse-an-array/003-reverse-an-array.java) | [![Notes](https://img.shields.io/badge/README-1E293B?style=flat-square&logo=markdown&logoColor=white)](./003-reverse-an-array/README.md) |

---

## 🧭 Topic Roadmap

| Phase | Topic | Days | Solved | Progress | Status |
| :---: | :--- | :---: | :---: | :--- | :---: |
| `01` | **Arrays** | 1 – 13 | `3 / 13` | `▓▓░░░░░░░░` `23.1%` | ![Active](https://img.shields.io/badge/In_Progress-10B981?style=flat-square&labelColor=0F172A) |
| `02` | **Strings** | 14 – 20 | `0 / 7` | `░░░░░░░░░░` `0.0%` | ![Queued](https://img.shields.io/badge/Upcoming-334155?style=flat-square&labelColor=0F172A) |
| `03` | **Sorting** | 21 – 27 | `0 / 7` | `░░░░░░░░░░` `0.0%` | ![Queued](https://img.shields.io/badge/Upcoming-334155?style=flat-square&labelColor=0F172A) |
| `04` | **Searching** | 28 – 35 | `0 / 8` | `░░░░░░░░░░` `0.0%` | ![Queued](https://img.shields.io/badge/Upcoming-334155?style=flat-square&labelColor=0F172A) |
| `05` | **Matrix** | 36 – 41 | `0 / 6` | `░░░░░░░░░░` `0.0%` | ![Queued](https://img.shields.io/badge/Upcoming-334155?style=flat-square&labelColor=0F172A) |
| `06` | **Hashing** | 42 – 49 | `0 / 8` | `░░░░░░░░░░` `0.0%` | ![Queued](https://img.shields.io/badge/Upcoming-334155?style=flat-square&labelColor=0F172A) |
| `07` | **Two Pointers & Sliding Window** | 50 – 61 | `0 / 12` | `░░░░░░░░░░` `0.0%` | ![Queued](https://img.shields.io/badge/Upcoming-334155?style=flat-square&labelColor=0F172A) |
| `08` | **Prefix Sum** | 62 – 66 | `0 / 5` | `░░░░░░░░░░` `0.0%` | ![Queued](https://img.shields.io/badge/Upcoming-334155?style=flat-square&labelColor=0F172A) |
| `09` | **Linked Lists, Trees, Graphs & DP** | 67 – 160 | `0 / 94` | `░░░░░░░░░░` `0.0%` | ![Queued](https://img.shields.io/badge/Upcoming-334155?style=flat-square&labelColor=0F172A) |

---

## 💠 Repository Structure

<div align="center">
  <img width="100%" src="./assets/structure.svg" alt="GFG 160 Repository Architecture" />
</div>

<br />

<table>
  <tr>
    <td width="50%" align="center">
      <strong><code>001-second-largest/</code></strong><br />
      <sub>Day 01 • Arrays • C++</sub><br /><br />
      <a href="./001-second-largest/001-second-largest.cpp"><img src="https://img.shields.io/badge/Code-C%2B%2B-10B981?style=flat-square&labelColor=0F172A" alt="Day 1 Code" /></a>
      <a href="./001-second-largest/README.md"><img src="https://img.shields.io/badge/Docs-README-38BDF8?style=flat-square&labelColor=0F172A" alt="Day 1 Docs" /></a>
    </td>
    <td width="50%" align="center">
      <strong><code>002-move-all-zeroes-to-end/</code></strong><br />
      <sub>Day 02 • Arrays • C++</sub><br /><br />
      <a href="./002-move-all-zeroes-to-end/002-move-all-zeroes-to-end.cpp"><img src="https://img.shields.io/badge/Code-C%2B%2B-10B981?style=flat-square&labelColor=0F172A" alt="Day 2 Code" /></a>
      <a href="./002-move-all-zeroes-to-end/README.md"><img src="https://img.shields.io/badge/Docs-README-38BDF8?style=flat-square&labelColor=0F172A" alt="Day 2 Docs" /></a>
    </td>
  </tr>
  <tr>
    <td width="50%" align="center">
      <strong><code>003-reverse-an-array/</code></strong><br />
      <sub>Day 03 • Arrays • Java</sub><br /><br />
      <a href="./003-reverse-an-array/003-reverse-an-array.java"><img src="https://img.shields.io/badge/Code-Java-F59E0B?style=flat-square&labelColor=0F172A" alt="Day 3 Code" /></a>
      <a href="./003-reverse-an-array/README.md"><img src="https://img.shields.io/badge/Docs-README-38BDF8?style=flat-square&labelColor=0F172A" alt="Day 3 Docs" /></a>
    </td>
    <td width="50%" align="center">
      <strong><code>assets/</code></strong><br />
      <sub>Visual SVGs</sub><br /><br />
      <a href="./assets"><img src="https://img.shields.io/badge/Browse-SVG_Assets-06B6D4?style=flat-square&labelColor=0F172A" alt="Browse SVG Assets" /></a>
    </td>
  </tr>
</table>

---

<div align="center">

<p>
  <a href="https://github.com/supriyasinghdev"><img src="https://img.shields.io/badge/GitHub-supriyasinghdev-0F172A?style=for-the-badge&logo=github&logoColor=white" alt="GitHub Profile" /></a>
  <a href="https://www.geeksforgeeks.org/batch/gfg-160-problems"><img src="https://img.shields.io/badge/GeeksforGeeks-GFG_160-10B981?style=for-the-badge&logo=geeksforgeeks&logoColor=white" alt="GFG 160 Batch" /></a>
</p>

<img width="100%" src="./assets/footer.svg" alt="GFG 160 Footer" />

</div>

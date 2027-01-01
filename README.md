<!-- markdownlint-disable MD013 MD033 MD041 -->
<div align="center">

<a href="https://www.geeksforgeeks.org/batch/gfg-160-problems">
  <img width="100%" src="./assets/hero-banner.svg" alt="GFG 160 — 160 Days of Problem Solving in C++ & Java" />
</a>

<br /><br />

<p>
  <a href="https://www.geeksforgeeks.org/batch/gfg-160-problems"><img src="https://img.shields.io/badge/GFG_160-Challenge-10B981?style=for-the-badge&logo=geeksforgeeks&logoColor=white&labelColor=0F172A" alt="GFG 160" /></a>
  <a href="#-solved-problems"><img src="https://img.shields.io/badge/Languages-C%2B%2B_%26_Java-38BDF8?style=for-the-badge&labelColor=0F172A" alt="C++ and Java" /></a>
  <a href="#-dashboard"><img src="https://img.shields.io/badge/Solved-8%20%2F%20160-06B6D4?style=for-the-badge&labelColor=0F172A" alt="Solved 8/160" /></a>
  <a href="https://github.com/supriyasinghdev/GFG_160/commits/main"><img src="https://img.shields.io/github/last-commit/supriyasinghdev/GFG_160?style=for-the-badge&color=8B5CF6&labelColor=0F172A" alt="Last Commit" /></a>
  <a href="https://github.com/supriyasinghdev/GFG_160/stargazers"><img src="https://img.shields.io/github/stars/supriyasinghdev/GFG_160?style=for-the-badge&color=F59E0B&labelColor=0F172A" alt="Stars" /></a>
</p>

<p>
  <a href="#-about"><code>About</code></a> •
  <a href="#-dashboard"><code>Dashboard</code></a> •
  <a href="#-day-08-spotlight"><code>Latest Problem</code></a> •
  <a href="#-solved-problems"><code>Solved Index</code></a> •
  <a href="#-topic-roadmap"><code>Roadmap</code></a> •
  <a href="#-repository-structure"><code>Structure</code></a>
</p>

</div>

---

## 📌 About

A structured daily log of **GeeksforGeeks GFG 160 — 160 Days of Problem Solving**, documenting optimal solutions in **C++** and **Java** with time/space complexity breakdowns and clean revision notes.

<table>
  <tr>
    <td width="33.3%" valign="top">
      <strong>🎯 Daily Consistency</strong><br />
      <sub>One dedicated folder per day (<code>001</code>–<code>160</code>) tracking steady progress across core DSA patterns.</sub>
    </td>
    <td width="33.3%" valign="top">
      <strong>⚡ Optimal Solutions</strong><br />
      <sub>Focuses on optimal time and auxiliary space complexity (two-pointer, reversal, Boyer–Moore voting, and more).</sub>
    </td>
    <td width="33.3%" valign="top">
      <strong>📝 Revision Notes</strong><br />
      <sub>Every folder pairs the solution file (<code>.cpp</code> / <code>.java</code>) with a clean <code>README.md</code> containing examples and constraints.</sub>
    </td>
  </tr>
</table>

---

## 📊 Dashboard

<div align="center">
  <img width="100%" src="./assets/dashboard.svg" alt="GFG 160 Progress Dashboard" />
</div>

---

## ⚡ Day 08 Spotlight

<table>
  <tr>
    <td width="62%" valign="top">
      <h3>08. <a href="https://www.geeksforgeeks.org/problems/buy-stock-2/1">Stock Buy and Sell – Max one Transaction Allowed</a></h3>
      <p>
        <img src="https://img.shields.io/badge/Topic-Arrays-0EA5E9?style=flat-square&labelColor=0F172A" alt="Arrays" />
        <img src="https://img.shields.io/badge/Difficulty-Easy-10B981?style=flat-square&labelColor=0F172A" alt="Easy" />
        <img src="https://img.shields.io/badge/Language-Java-ED8B00?style=flat-square&labelColor=0F172A" alt="Java" />
        <img src="https://img.shields.io/badge/Time-O(n)-8B5CF6?style=flat-square&labelColor=0F172A" alt="Time O(n)" />
        <img src="https://img.shields.io/badge/Space-O(1)-06B6D4?style=flat-square&labelColor=0F172A" alt="Space O(1)" />
      </p>
      <p><strong>Key Idea:</strong> Track the minimum buying price <code>minPrice</code> encountered so far in a single pass, and update <code>maxProfit</code> whenever <code>prices[i] - minPrice</code> improves the best profit.</p>
      <p>
        <a href="./008-stock-buy-and-sell-one-transaction/008-stock-buy-and-sell-one-transaction.java"><img src="https://img.shields.io/badge/View_Java_Solution-F59E0B?style=for-the-badge&logo=openjdk&logoColor=white" alt="View Java Solution" /></a>
        <a href="./008-stock-buy-and-sell-one-transaction/README.md"><img src="https://img.shields.io/badge/Problem_Notes-1E293B?style=for-the-badge&logo=markdown&logoColor=white" alt="Problem Notes" /></a>
      </p>
    </td>
    <td width="38%" valign="top">
      <p><strong>Quick Complexity &amp; Trace</strong></p>
      <ul>
        <li><strong>Input:</strong> <code>[7, 10, 1, 3, 6, 9, 2]</code></li>
        <li><strong>Output:</strong> <code>8</code></li>
        <li><strong>Constraint:</strong> Buy before sell (&le; 1 tx)</li>
        <li><strong>Passes:</strong> Single linear scan</li>
      </ul>
    </td>
  </tr>
</table>

<details>
<summary><strong>Preview Java Code — <code>008-stock-buy-and-sell-one-transaction.java</code></strong></summary>

```java
class Solution {
    public int maxProfit(int[] prices) {

        int minPrice = Integer.MAX_VALUE;
        int maxProfit = 0;

        for (int i = 0; i < prices.length; i++) {

            if (prices[i] < minPrice) {
                minPrice = prices[i];
            }

            int profit = prices[i] - minPrice;

            if (profit > maxProfit) {
                maxProfit = profit;
            }
        }

        return maxProfit;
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
| **`004`** | [Rotate Array](https://www.geeksforgeeks.org/problems/rotate-array-by-n-elements-1587115621/1) | `Arrays` | ![Medium](https://img.shields.io/badge/Medium-F59E0B?style=flat-square&labelColor=0F172A) | Reversal Algorithm (3 Reverses) | `O(n)` | `O(1)` | [![Java](https://img.shields.io/badge/Java-ED8B00?style=flat-square&logo=openjdk&logoColor=white)](./004-rotate-array/004-rotate-array.java) | [![Notes](https://img.shields.io/badge/README-1E293B?style=flat-square&logo=markdown&logoColor=white)](./004-rotate-array/README.md) |
| **`005`** | [Next Permutation](https://www.geeksforgeeks.org/problems/next-permutation5226/1) | `Arrays` | ![Medium](https://img.shields.io/badge/Medium-F59E0B?style=flat-square&labelColor=0F172A) | Pivot Swap &amp; Suffix Reverse | `O(n)` | `O(1)` | [![Java](https://img.shields.io/badge/Java-ED8B00?style=flat-square&logo=openjdk&logoColor=white)](./005-next-permutation/005-next-permutation.java) | [![Notes](https://img.shields.io/badge/README-1E293B?style=flat-square&logo=markdown&logoColor=white)](./005-next-permutation/README.md) |
| **`006`** | [Majority Element II](https://www.geeksforgeeks.org/problems/majority-vote/1) | `Arrays` | ![Medium](https://img.shields.io/badge/Medium-F59E0B?style=flat-square&labelColor=0F172A) | Extended Boyer–Moore Voting | `O(n)` | `O(1)` | [![Java](https://img.shields.io/badge/Java-ED8B00?style=flat-square&logo=openjdk&logoColor=white)](./006-majority-element-ii/006-majority-element-ii.java) | [![Notes](https://img.shields.io/badge/README-1E293B?style=flat-square&logo=markdown&logoColor=white)](./006-majority-element-ii/README.md) |
| **`007`** | [Stock Buy and Sell – Multiple Transaction Allowed](https://www.geeksforgeeks.org/problems/stock-buy-and-sell2615/1) | `Arrays` | ![Medium](https://img.shields.io/badge/Medium-F59E0B?style=flat-square&labelColor=0F172A) | Greedy Upward Slope Sum | `O(n)` | `O(1)` | [![Java](https://img.shields.io/badge/Java-ED8B00?style=flat-square&logo=openjdk&logoColor=white)](./007-stock-buy-and-sell-multiple/007-stock-buy-and-sell-multiple.java) | [![Notes](https://img.shields.io/badge/README-1E293B?style=flat-square&logo=markdown&logoColor=white)](./007-stock-buy-and-sell-multiple/README.md) |
| **`008`** | [Stock Buy and Sell – Max one Transaction Allowed](https://www.geeksforgeeks.org/problems/buy-stock-2/1) | `Arrays` | ![Easy](https://img.shields.io/badge/Easy-10B981?style=flat-square&labelColor=0F172A) | Single-Pass Min Price Tracker | `O(n)` | `O(1)` | [![Java](https://img.shields.io/badge/Java-ED8B00?style=flat-square&logo=openjdk&logoColor=white)](./008-stock-buy-and-sell-one-transaction/008-stock-buy-and-sell-one-transaction.java) | [![Notes](https://img.shields.io/badge/README-1E293B?style=flat-square&logo=markdown&logoColor=white)](./008-stock-buy-and-sell-one-transaction/README.md) |

---

## 🧭 Topic Roadmap

| Phase | Topic | Days | Solved | Progress | Status |
| :---: | :--- | :---: | :---: | :--- | :---: |
| `01` | **Arrays** | 1 – 13 | `8 / 13` | `▓▓▓▓▓▓░░░░` `61.5%` | ![Active](https://img.shields.io/badge/In_Progress-10B981?style=flat-square&labelColor=0F172A) |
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
      <strong><code>004-rotate-array/</code></strong><br />
      <sub>Day 04 • Arrays • Java</sub><br /><br />
      <a href="./004-rotate-array/004-rotate-array.java"><img src="https://img.shields.io/badge/Code-Java-F59E0B?style=flat-square&labelColor=0F172A" alt="Day 4 Code" /></a>
      <a href="./004-rotate-array/README.md"><img src="https://img.shields.io/badge/Docs-README-38BDF8?style=flat-square&labelColor=0F172A" alt="Day 4 Docs" /></a>
    </td>
  </tr>
  <tr>
    <td width="50%" align="center">
      <strong><code>005-next-permutation/</code></strong><br />
      <sub>Day 05 • Arrays • Java</sub><br /><br />
      <a href="./005-next-permutation/005-next-permutation.java"><img src="https://img.shields.io/badge/Code-Java-F59E0B?style=flat-square&labelColor=0F172A" alt="Day 5 Code" /></a>
      <a href="./005-next-permutation/README.md"><img src="https://img.shields.io/badge/Docs-README-38BDF8?style=flat-square&labelColor=0F172A" alt="Day 5 Docs" /></a>
    </td>
    <td width="50%" align="center">
      <strong><code>006-majority-element-ii/</code></strong><br />
      <sub>Day 06 • Arrays • Java</sub><br /><br />
      <a href="./006-majority-element-ii/006-majority-element-ii.java"><img src="https://img.shields.io/badge/Code-Java-F59E0B?style=flat-square&labelColor=0F172A" alt="Day 6 Code" /></a>
      <a href="./006-majority-element-ii/README.md"><img src="https://img.shields.io/badge/Docs-README-38BDF8?style=flat-square&labelColor=0F172A" alt="Day 6 Docs" /></a>
    </td>
  </tr>
  <tr>
    <td width="50%" align="center">
      <strong><code>007-stock-buy-and-sell-multiple/</code></strong><br />
      <sub>Day 07 • Arrays • Java</sub><br /><br />
      <a href="./007-stock-buy-and-sell-multiple/007-stock-buy-and-sell-multiple.java"><img src="https://img.shields.io/badge/Code-Java-F59E0B?style=flat-square&labelColor=0F172A" alt="Day 7 Code" /></a>
      <a href="./007-stock-buy-and-sell-multiple/README.md"><img src="https://img.shields.io/badge/Docs-README-38BDF8?style=flat-square&labelColor=0F172A" alt="Day 7 Docs" /></a>
    </td>
    <td width="50%" align="center">
      <strong><code>008-stock-buy-and-sell-one-transaction/</code></strong><br />
      <sub>Day 08 • Arrays • Java</sub><br /><br />
      <a href="./008-stock-buy-and-sell-one-transaction/008-stock-buy-and-sell-one-transaction.java"><img src="https://img.shields.io/badge/Code-Java-F59E0B?style=flat-square&labelColor=0F172A" alt="Day 8 Code" /></a>
      <a href="./008-stock-buy-and-sell-one-transaction/README.md"><img src="https://img.shields.io/badge/Docs-README-38BDF8?style=flat-square&labelColor=0F172A" alt="Day 8 Docs" /></a>
    </td>
  </tr>
  <tr>
    <td colspan="2" align="center">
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

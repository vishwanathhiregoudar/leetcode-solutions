# LeetCode Solutions

Welcome to my **LeetCode Solutions** repository! I am a 2nd-year B.Tech Computer Science Engineering (CSE) student organizing my Data Structures and Algorithms (DSA) practice into a clean, topic-wise **C programming** portfolio.

## Project Objective

The objective of this repository is to build a structured and beginner-friendly DSA portfolio that:
- Organizes LeetCode problem solutions by topic (`arrays-strings`, `basic-algorithms`, `linked-lists`, `stacks`).
- Maintains clean, readable **C** implementations matching LeetCode's expected function signatures.
- Pairs every solution with clear Markdown notes and real LeetCode Accepted submission screenshots for revision and portfolio review.

## Programming Language

- **C** (Primary language for all topic-wise LeetCode solutions)
- *(Note: Earlier Java practice files are preserved in their topic folders alongside the C solutions.)*

## Three Files Maintained for Every Problem

Each LeetCode problem in this repository follows a consistent three-file pattern:

1. **`<problem>.c`** — Clean, well-commented C source code following LeetCode's expected function signature (plus a local `main()` driver for testing).
2. **`<problem>.md`** — Beginner-friendly Markdown documentation covering:
   - Problem Name & LeetCode Number
   - Problem Description
   - Approach / Logic
   - C Solution Explanation
   - Time & Space Complexity
   - Example Input & Output
   - What I Learned
3. **`<prefix>-result.png` / `result.png`** — Actual screenshot of the **Accepted** submission on LeetCode *(to be added as each submission is captured; never fabricated)*.

## Topic-Wise Folder Structure

```text
leetcode-solutions/
│
├── arrays-strings/
│   ├── .gitkeep
│   ├── 01-two-sum.c
│   ├── 01-two-sum.md
│   ├── (01-result.png — Pending)
│   ├── 02-reverse-string.c
│   ├── 02-reverse-string.md
│   ├── (02-result.png — Pending)
│   ├── 03-valid-anagram.c
│   ├── 03-valid-anagram.md
│   ├── (03-result.png — Pending)
│   ├── 04-best-time-to-buy-and-sell-stock.c
│   ├── 04-best-time-to-buy-and-sell-stock.md
│   ├── (04-result.png — Pending)
│   ├── 05-longest-common-prefix.c
│   ├── 05-longest-common-prefix.md
│   └── (05-result.png — Pending)
│
├── basic-algorithms/
│   ├── binary-search.c
│   ├── binary-search.md
│   ├── search-insert-position.c
│   └── search-insert-position.md
│
├── linked-lists/
│   ├── merge-two-sorted-lists.c
│   ├── merge-two-sorted-lists.md
│   ├── reverse-linked-list.c
│   └── reverse-linked-list.md
│
├── stacks/
│   ├── valid-parentheses.c
│   └── valid-parentheses.md
│
├── PROGRESS.md
└── README.md
```

## Implemented LeetCode Problems

### Arrays & Strings (`arrays-strings/`)

| Order | LeetCode # | Problem | C Solution | Documentation |
|-------|------------|---------|------------|---------------|
| 01 | 1 | Two Sum | [01-two-sum.c](arrays-strings/01-two-sum.c) | [01-two-sum.md](arrays-strings/01-two-sum.md) |
| 02 | 344 | Reverse String | [02-reverse-string.c](arrays-strings/02-reverse-string.c) | [02-reverse-string.md](arrays-strings/02-reverse-string.md) |
| 03 | 242 | Valid Anagram | [03-valid-anagram.c](arrays-strings/03-valid-anagram.c) | [03-valid-anagram.md](arrays-strings/03-valid-anagram.md) |
| 04 | 121 | Best Time to Buy and Sell Stock | [04-best-time-to-buy-and-sell-stock.c](arrays-strings/04-best-time-to-buy-and-sell-stock.c) | [04-best-time-to-buy-and-sell-stock.md](arrays-strings/04-best-time-to-buy-and-sell-stock.md) |
| 05 | 14 | Longest Common Prefix | [05-longest-common-prefix.c](arrays-strings/05-longest-common-prefix.c) | [05-longest-common-prefix.md](arrays-strings/05-longest-common-prefix.md) |

### Basic Algorithms (`basic-algorithms/`)

| LeetCode # | Problem | C Solution | Documentation |
|------------|---------|------------|---------------|
| 704 | Binary Search | [binary-search.c](basic-algorithms/binary-search.c) | [binary-search.md](basic-algorithms/binary-search.md) |
| 35 | Search Insert Position | [search-insert-position.c](basic-algorithms/search-insert-position.c) | [search-insert-position.md](basic-algorithms/search-insert-position.md) |

### Linked Lists (`linked-lists/`)

| LeetCode # | Problem | C Solution | Documentation |
|------------|---------|------------|---------------|
| 206 | Reverse Linked List | [reverse-linked-list.c](linked-lists/reverse-linked-list.c) | [reverse-linked-list.md](linked-lists/reverse-linked-list.md) |
| 21 | Merge Two Sorted Lists | [merge-two-sorted-lists.c](linked-lists/merge-two-sorted-lists.c) | [merge-two-sorted-lists.md](linked-lists/merge-two-sorted-lists.md) |

### Stacks (`stacks/`)

| LeetCode # | Problem | C Solution | Documentation |
|------------|---------|------------|---------------|
| 20 | Valid Parentheses | [valid-parentheses.c](stacks/valid-parentheses.c) | [valid-parentheses.md](stacks/valid-parentheses.md) |

## Technologies Used

- **Programming Language:** C (compiled with GCC / MinGW)
- **Editor:** Visual Studio Code (VS Code)
- **Version Control:** Git & GitHub
- **Practice Platform:** LeetCode
- **Documentation:** Markdown

## Learning Outcomes

- Writing memory-safe C functions using `malloc`, `free`, pointers, and `struct`s.
- Applying core DSA patterns: Two Pointers, Frequency Counting, Binary Search, Array-Based Stacks, and Linked List pointer manipulation.
- Analyzing Time Complexity and Space Complexity in Big-O notation.
- Maintaining clean topic-wise version control and documentation on GitHub.

## Future Goals

- Capture and add real LeetCode **Accepted** screenshots (`01-result.png`, etc.) for every completed problem.
- Expand into additional topics such as **Queues**, **Recursion**, **Trees**, and **Sorting Algorithms**.
- Gradually progress from Easy problems to Medium and Hard interview questions.

---

Track problem-by-problem completion in [PROGRESS.md](PROGRESS.md).

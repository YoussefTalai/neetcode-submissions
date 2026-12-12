<h1 align="center">📈 NeetCode submissions</h1>

<p align="center">
  <img src="https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white">
  <img src="https://img.shields.io/badge/Python-3776AB?style=for-the-badge&logo=python&logoColor=white">
  <img src="https://img.shields.io/badge/NeetCode.io-auto--synced-orange?style=for-the-badge">
</p>

<p align="center">
My accepted submissions on <b>NeetCode.io</b>, synced automatically to GitHub. Every attempt is kept, so you can see how each solution improved over time.
</p>

---

## 📑 Table of contents

- [Overview](#-overview)
- [Problems solved](#-problems-solved)
- [How the solutions work](#-how-the-solutions-work)
- [Repository structure](#-repository-structure)
- [Related](#-related)

---

## 🔎 Overview

| | |
|:--|:--|
| Source | NeetCode.io (automatic GitHub sync) |
| Languages | C++ (main), Python |
| Category | Data Structures & Algorithms → Arrays & Hashing |
| Problems | 7 |
| Naming | `<problem>/submission-<n>.<ext>` — `n` is the attempt number on NeetCode |

---

## ✅ Problems solved

| Problem | Folder | Attempts kept | Approach (latest) | Time |
|:--|:--|:--:|:--|:--:|
| Contains Duplicate | `duplicate-integer` | 1 | Compare every pair | O(n²) |
| Valid Anagram | `is-anagram` | 2 | Sort both strings, compare | O(n log n) |
| Two Sum | `two-integer-sum` | 2 | Try every pair | O(n²) |
| Group Anagrams | `anagram-groups` | 4 (C++ and Python) | Sorted word as hash-map key | O(n · k log k) |
| Top K Frequent Elements | `top-k-elements-in-list` | 5 | Count in a hash map, max-heap of `(count, value)` | O(n log n) |
| Encode and Decode Strings | `string-encode-and-decode` | 3 | Length-prefix encoding `<len>#<word>` | O(n) |
| Product of Array Except Self | `products-of-array-discluding-self` | 1 | Prefix and suffix product arrays | O(n) |

---

## 🔍 How the solutions work

### Encode and Decode Strings

Each word is written as its **length**, a `#`, then the word itself, so any character (even `#`) can appear in the words:

```
["neet", "co#de"]  →  "4#neet5#co#de"
```

Decoding reads digits up to `#`, converts them with `stoi`, then takes exactly that many characters.

### Product of Array Except Self

No division: build the running product from the left (`prefix`) and from the right (`suffix`), then `answer[i] = prefix[i-1] × suffix[i+1]` (the edges use only one side).

```
nums   = [1, 2, 4, 6]
prefix = [1, 2, 8, 48]     # product of nums[0..i]
suffix = [48, 48, 24, 6]   # product of nums[i..n-1]
answer = [48, 24, 12, 8]
```

### Top K Frequent Elements

1. Count each number in an `unordered_map<int, int>`.
2. Push `(count, number)` into a `priority_queue` (max-heap).
3. Pop `k` times.

### Group Anagrams

Anagrams have the same letters, so sorting a word gives a key shared by its whole group: `"eat"`, `"tea"`, `"ate"` → `"aet"`.

---

## 📂 Repository structure

```
neetcode-submissions/
└── Data Structures & Algorithms/
    ├── anagram-groups/                     submission-8.py  submission-16/17/18.cpp
    ├── duplicate-integer/                  submission-0.cpp
    ├── is-anagram/                         submission-0/1.cpp
    ├── products-of-array-discluding-self/  submission-2.cpp
    ├── string-encode-and-decode/           submission-3/4/6.cpp
    ├── top-k-elements-in-list/             submission-4/5/…/9.cpp
    └── two-integer-sum/                    submission-…cpp
```

---

## 🔗 Related

My practice repository with notes and improvements: [neetcode](https://github.com/YoussefTalai/neetcode) *(private)*

---

## 👤 Author

**Youssef Talai** — [`ytalai`](https://profile.intra.42.fr/users/ytalai) · 1337 Khouribga

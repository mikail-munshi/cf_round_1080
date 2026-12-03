# Codeforces Round 1080 Practice

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![STL](https://img.shields.io/badge/STL-004482?style=for-the-badge&logo=cplusplus&logoColor=white)
![Codeforces](https://img.shields.io/badge/Codeforces-1F8ACB?style=for-the-badge&logo=codeforces&logoColor=white)
![Algorithms](https://img.shields.io/badge/Algorithms-339933?style=for-the-badge)

Solutions to two problems from **Codeforces Round 1080**, written in **C++**.

## Features

* **Sieve of Erato67henes (`A_Sieve_of_Erato_67_henes.cpp`)**: Checks whether the array contains `67`. Since 67 is prime, a product of positive integers can equal 67 only if one of them is 67.
* **Heapify 1 (`B_Heapify_1.cpp`)**: Makes one pass over indices `1` to `n/2`, swapping `v[i]` and `v[2i]` when out of order, then compares the result with the sorted array. *Known issue: one pass is not enough for some inputs, such as `4 2 3 1`.*

## Project Structure

```text
cf_round_1080/
├── A_Sieve_of_Erato_67_henes.cpp    # Search for 67 in the array
├── B_Heapify_1.cpp                  # Swaps between indices i and 2i
└── README.md                        # Project documentation
```

## Learnings

Solving these problems provided hands-on experience with:

* Using the primality of a number to simplify a product condition.
* Working with 1-based indexing and the `i`, `2i` relationship.
* Comparing an array against a sorted copy to check the result.
* Testing a greedy idea against small counterexamples.
* Writing fast I/O with `ios_base::sync_with_stdio(false)` and `cin.tie(nullptr)`.
* Structuring solutions with reusable macros and a `solve()` function per test case.

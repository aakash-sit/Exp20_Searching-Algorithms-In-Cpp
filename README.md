### 🔍 Experiment 20: Searching Algorithms

This repository contains C++ implementations of the two primary search algorithms: **Linear Search (Sequential Search)** and **Binary Search**. Understanding these algorithms is fundamental to computer science, as they represent the trade-offs between speed, complexity, and array state (sorted vs. unsorted).

-----

### 🎯 Aim

To implement and demonstrate the functionality and efficiency differences between **Linear Search** (for unsorted data) and **Binary Search** (for sorted data) in C++.

-----

### 💡 Theory: The Need for Searching

Searching is the process of finding a specific target element within a collection of data. The efficiency of a search algorithm is measured by its **time complexity**—how the execution time grows with the size of the input data ($N$).

| Algorithm | Data Requirement | Best Case Time | Worst Case Time | Average Case Time |
| :--- | :--- | :--- | :--- | :--- |
| **Linear Search** | Unsorted or Sorted | $O(1)$ | $O(N)$ | $O(N)$ |
| **Binary Search** | **Must be Sorted** | $O(1)$ | $O(\log N)$ | $O(\log N)$ |

-----

### 1\. Linear Search (Sequential Search)

**Concept:** Linear Search, also known as **Sequential Search**, is the simplest search algorithm. It works by checking every element in the list, one by one, from the beginning to the end, until the target is found or the entire list has been scanned.

  * **Best Use:** Small, unsorted arrays or when the target element is likely to be near the beginning.
  * **Time Complexity ($O(N)$):** In the worst case, the algorithm must check all $N$ elements.

#### **Algorithm: Linear Search**

1.  **Start.**
2.  Initialize loop counter $i = 0$.
3.  **Loop:** While $i < \text{size}$ of the array:
      * **Check:** If $\text{arr}[i]$ equals the $\text{target}$, return $i$ (index found).
      * Increment $i$.
4.  If the loop finishes without a match, return $-1$ (not found).
5.  **End.**

#### **Flowchart: Linear Search**

```mermaid
graph TD
    A[Start] --> B(Set i = 0);
    B --> C{i < size?};
    C -- Yes --> D{arr[i] == target?};
    D -- Yes --> E[Return i];
    D -- No --> F[i = i + 1];
    F --> C;
    C -- No --> G[Return -1];
    G --> H[End];
    E --> H;
```

-----

### 2\. Binary Search

**Concept:** Binary Search is a highly efficient algorithm, but it **requires the input array to be sorted**. It works by repeatedly dividing the search interval in half. It compares the target value with the middle element of the interval.

  * If the target matches, the search is complete.

  * If the target is smaller, the search continues in the lower half.

  * If the target is larger, the search continues in the upper half.

  * **Efficiency ($O(\log N)$):** Binary Search is significantly faster than Linear Search for large datasets because it eliminates half of the remaining elements in every step.

#### **Algorithm: Binary Search**

1.  **Start.** (Ensure array is sorted)
2.  Initialize $\text{low} = 0$ and $\text{high} = \text{size} - 1$.
3.  **Loop:** While $\text{low} \le \text{high}$:
      * Calculate $\text{mid} = \text{low} + (\text{high} - \text{low}) / 2$.
      * **If $\text{arr}[\text{mid}]$ equals $\text{target}$**: Return $\text{mid}$.
      * **Else if $\text{arr}[\text{mid}] < \text{target}$**: Set $\text{low} = \text{mid} + 1$ (search upper half).
      * **Else**: Set $\text{high} = \text{mid} - 1$ (search lower half).
4.  If the loop finishes, return $-1$ (not found).
5.  **End.**

#### **Flowchart: Binary Search**

```mermaid
graph TD
    A[Start (Array must be sorted)] --> B(low = 0, high = size - 1);
    B --> C{low <= high?};
    C -- Yes --> D(mid = low + (high - low) / 2);
    D --> E{arr[mid] == target?};
    E -- Yes --> F[Return mid];
    E -- No --> G{arr[mid] < target?};
    G -- Yes --> H[low = mid + 1];
    G -- No --> I[high = mid - 1];
    H --> C;
    I --> C;
    C -- No --> J[Return -1];
    J --> K[End];
    F --> K;
```

-----

### ⚙️ Tools Used

  * **Language**: C++
  * **Compiler**: g++
  * **Environment**: Any C++ IDE (e.g., VS Code, Code::Blocks)

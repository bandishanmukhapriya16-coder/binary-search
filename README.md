# Binary Search Implementation in C

## Project Overview
This project demonstrates the implementation of the Binary Search algorithm using the C programming language. Binary Search is an efficient searching technique that works on sorted arrays by repeatedly dividing the search interval into half.

## Features
- Search for an element in a sorted array
- Efficient divide-and-conquer approach
- Fast search with logarithmic time complexity
- User input support
- Display search results

## Technologies Used
- C Programming
- Data Structures and Algorithms (DSA)

## Concepts Covered
- Arrays
- Functions
- Binary Search Algorithm
- Divide and Conquer
- Time Complexity Analysis

## Project Structure

```text
binary-search-c/
│
├── binary_search.c
└── README.md
```

## How to Run

### Compile
```bash
gcc binary_search.c -o binary_search
```

### Execute
```bash
./binary_search
```

## Algorithm Steps
1. Find the middle element of the array.
2. Compare the target value with the middle element.
3. If equal, return the position.
4. If the target is smaller, search the left half.
5. If the target is greater, search the right half.
6. Repeat until the element is found or the search space becomes empty.

## Sample Input
```text
Array: 10 20 30 40 50 60 70
Element to search: 50
```

## Sample Output
```text
Element found at position 5
```

## Learning Outcomes
- Understanding Binary Search algorithm
- Applying divide-and-conquer techniques
- Working with sorted arrays
- Analyzing algorithm efficiency

## Time Complexity
- Best Case: O(1)
- Average Case: O(log n)
- Worst Case: O(log n)

## Future Enhancements
- Recursive Binary Search
- Generic Binary Search Implementation
- Binary Search on Strings
- Visualization of Search Process

## Author
Shanmukha Priya

B.Tech Computing and Data Science (CDS)
Sai University

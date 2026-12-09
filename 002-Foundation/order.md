1 O(log n) – Logarithmic Time
- The problem size is reduced by half in each step.
- Example: Binary Search.
- Very efficient for large inputs.
2 O(n log n) – Linearithmic Time
- Combines linear and logarithmic growth.
- Example: Merge Sort and Heap Sort.
- More efficient than O(n²) for large inputs.
3 Space Complexity
- Measures how much extra memory an algorithm uses while running.
- Example: Creating an additional array of size n requires O(n) space.
- Using only a few variables requires O(1) space.
4 Best Case
- The minimum time an algorithm takes for the most favourable input.
- Example: Finding an element at the first position in Linear Search.
- Complexity: O(1).
5 Worst Case
- The maximum time an algorithm takes for the least favourable input.
- Example: Finding an element at the last position or not finding it in Linear Search.
- Complexity: O(n).

ORDER OF RUNTIME
O(1)< O(log N)< O(N) < O(N log N) < O(N^2) < O(N!)
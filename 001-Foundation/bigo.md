1 O(1) – Constant Time
- Takes the same amount of time regardless of input size.
- Example: Accessing arr[0].
2 O(n) – Linear Time
- Time increases proportionally with the number of elements.
- Example: Using a single for loop to traverse an array.
3 O(n²) – Quadratic Time
- Time increases as the square of the input size.
- Example: Using two nested for loops.
4 Dropping Constants
- In Big-O, constant values are ignored.
- Example:
  - O(2n) = O(n)
  - O(5n²) = O(n²)
  - O(n² + 3n) = O(n²)
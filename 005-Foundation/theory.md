A Singly Linked List is a linear data structure where elements are stored in separate nodes. Each node contains two parts: Data (stores the value) and Pointer (stores the address of the next node).
- Node: A block that stores data and the address of the next node.
- Insertion: Adding a new node at the beginning, end, or a specific position.
- Deletion: Removing a node from the beginning, end, or a specific position.
- Searching: Finding a particular value by checking each node one by one.
- Head: Pointer that stores the address of the first node.
- NULL: Indicates the end of the linked list.
Advantages:
- Dynamic size (can grow or shrink).
- Easy insertion and deletion.
- Does not require continuous memory locations.
Disadvantages:
- Requires extra memory for pointers.
- No direct access using indexes.
- Searching takes O(n) time.
Time Complexity:
- Insertion at beginning: O(1)
- Deletion at beginning: O(1)
- Searching: O(n)
- Accessing an element: O(n)
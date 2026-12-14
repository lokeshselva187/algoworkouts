1. Reverse a Linked List: Reversing a linked list means changing the direction of the links between nodes so that the last node becomes the first node. This is done using three pointers: prev, current, and next. Each node's link is reversed one by one until the entire list is reversed.

2. Find the Middle Node: The middle node of a linked list can be found using two pointers: slow and fast. The slow pointer moves one node at a time, while the fast pointer moves two nodes at a time. When the fast pointer reaches the end, the slow pointer points to the middle node.

3. Cycle Detection: A cycle occurs when a node points back to a previous node instead of pointing to NULL. It can be detected using Floyd's Cycle Detection Algorithm (Slow and Fast Pointer Method). If both pointers meet, a cycle exists. If the fast pointer reaches NULL, there is no cycle.

4. Doubly Linked List: A doubly linked list is a type of linked list where each node contains three parts: data, a pointer to the next node, and a pointer to the previous node. It allows traversal in both forward and backward directions. It makes insertion and deletion easier but requires extra memory for the additional pointer.

Key Difference:
- Singly Linked List: Traversal is possible only in the forward direction.
- Doubly Linked List: Traversal is possible in both forward and backward directions.
from collections import deque

queue = deque()

queue.append(10)
queue.append(20)
queue.append(30)

print("Queue:", queue)

print("Front element:", queue[0])

removed = queue.popleft()
print("Removed element:", removed)

print("Updated Queue:", queue)
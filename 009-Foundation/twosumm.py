def two_sum(arr, target):
    seen = {}

    for i in range(len(arr)):
        complement = target - arr[i]

        if complement in seen:
            return [seen[complement], i]

        seen[arr[i]] = i

    return []

arr = list(map(int, input("Enter array elements: ").split()))
target = int(input("Enter target: "))

result = two_sum(arr, target)

print("Indices:", result)
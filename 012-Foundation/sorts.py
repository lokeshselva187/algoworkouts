def bubble_sort(arr):
    a, swaps = arr.copy(), 0
    for i in range(len(a) - 1):
        swapped = False
        for j in range(len(a) - 1 - i):
            if a[j] > a[j + 1]:
                a[j], a[j + 1] = a[j + 1], a[j]
                swaps += 1
                swapped = True
        if not swapped:
            break
    return a, swaps


def selection_sort(arr):
    a, swaps = arr.copy(), 0
    for i in range(len(a) - 1):
        m = i
        for j in range(i + 1, len(a)):
            if a[j] < a[m]:
                m = j
        if m != i:               
            a[i], a[m] = a[m], a[i]
            swaps += 1
    return a, swaps


def insertion_sort(arr):
    a, shifts = arr.copy(), 0
    for i in range(1, len(a)):
        key = a[i]
        j = i - 1
        while j >= 0 and a[j] > key:
            a[j + 1] = a[j]
            shifts += 1
            j -= 1
        a[j + 1] = key
    return a, shifts


numbers = [64, 25, 12, 22, 11]

result, count = bubble_sort(numbers)
print("Bubble:   ", result, "swaps =", count)

result, count = selection_sort(numbers)
print("Selection:", result, "swaps =", count)

result, count = insertion_sort(numbers)
print("Insertion:", result, "shifts =", count)
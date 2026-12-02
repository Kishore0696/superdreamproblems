
def heapify(arr, n, i):
    smallest = i
    left = 2 * i + 1
    right = 2 * i + 2

    if left < n and arr[left] < arr[smallest]:
        smallest = left

    if right < n and arr[right] < arr[smallest]:
        smallest = right

    if smallest != i:
        arr[i], arr[smallest] = arr[smallest], arr[i]
        print(arr)
        heapify(arr, n, smallest)


def min_heap(arr):
    n = len(arr)

    # Build min heap
    for i in range(n // 2 - 1, -1, -1):
        heapify(arr, n, i)

    return arr


arr = list(map(int, input().split()))

min_heap(arr)

print("Min Heap:", *arr)

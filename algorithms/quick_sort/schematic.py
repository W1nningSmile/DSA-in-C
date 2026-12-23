#wrote the logic in python so its easier to implement into C 

arr = [ 11, 9, 12, 7, 3,34,198,192,12,3,0]

def partition(arr, low, high):
    pivot = arr[high]
    i = low-1 #takes last element arr
    print(i, high, arr[i], arr[high])

    for j in range(low, high): #checks if current value belongs on lower side
        if arr[j] <= pivot:
            arr[i+1], arr[j] = arr[j], arr[i+1]
            i += 1


    arr[i+1], arr[high] = arr[high], arr[i+1]
    return i +1 #swaps pivot into next spot

def quicksort(arr, low, high):
    if low < high:
        p = partition(arr, low, high)
        quicksort(arr, low, p-1)
        quicksort(arr, p+1, high)


quicksort(arr, 0, len(arr)-1)

print(arr)
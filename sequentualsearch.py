def sequentualSearch(arr,key):
    for i in range(len(arr)):
        if arr[i] == key:
            return i
    return -1
        
arr=[10,20,30,40,50]
key = 30

result = sequentualSearch(arr,key)
if result != -1:
    print("Element is found at index",result)
else:
    print("Element is not found")
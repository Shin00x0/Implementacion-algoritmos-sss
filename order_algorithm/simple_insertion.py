
# Simple insertion:
array = [8,7,2,9,2,4]

def insertion_data(array):
    for j in range(1,len(array)):
        key = array[j]
        i = j - 1
        while i >= 0 and array[i] > key:
            array[i+1] = array[i]
            i = i - 1
        array[i+1] = key
    print(array)

insertion_data(array)

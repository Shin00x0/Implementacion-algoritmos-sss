
'''
    the first element of array is the pivot
    that first element es greater  than second element
'''       
# this is the quick sort implementation
# compleity O(n log n)
def quick_sort(array):
    if len(array) == 0 or len(array) == 1:
        return array
    else:
        pivot = array[0]
        less = [i for i in array[1:] if i <= pivot ] # set less
        greater = [i for i in array[1:] if i > pivot] # set greater
        return quick_sort(less) + [pivot] + quick_sort(greater)


def main():
    print("quick sort")
    array = [5,1,6,4,7,3]
    new_array = quick_sort(array)
    print(new_array)

if __name__ == '__main__':
    main()
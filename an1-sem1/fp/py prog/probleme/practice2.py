l=[1,2,5,66,453,25,61,5,9,1,57]
def quick_sort(l,left,right):
    pivot=l[left]
    i=left
    j=right
    while i!=j:
        while i < j and l[j] >= pivot:
            j -= 1
        l[i] = l[j]
        while i < j and l[i] <= pivot:
            i += 1
        l[j] = l[i]
    l[i]=pivot
    return i
def quicksortrec(l,left,right):
#partition the list
    pos = quick_sort(l, left, right)
#order the left part
    if left<pos-1:
        quicksortrec(l, left, pos-1)
#order the right part
    if pos+1<right:
        quicksortrec(l, pos+1, right)
quicksortrec(l, 0, len(l)-1)
print(l)


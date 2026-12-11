def merge_sort(l):
    if len(l)<=1:
        return l
    half = len(l)//2
    first = l[:half]
    second = l[half:]

    sleft = merge_sort(first)
    sright = merge_sort(second)
    return merge(sleft,sright)
def merge(left, right):
    result=[]
    i=j=0
    while i < len(left) and j < len(right):
        if left[i]<right[j]:
            result.append(left[i])
            i= i+1
        else:
            result.append(right[j])
            j= j+1
    result.extend(left[i:])
    result.extend(right[j:])
    return result

l=[1,2,5,66,453,25,61,5,9,-7,57]
merge_sort(l)
print (merge_sort(l))

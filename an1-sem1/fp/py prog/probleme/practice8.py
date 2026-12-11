def binary_s(el, l, left, right):
    """
    Search an element in a sorted list.
    Returns the position of the first occurrence or the insert position.
    """
    if left >= right - 1:
        return right
    mid = (left + right) // 2
    if el <= l[mid]:
        return binary_s(el, l, left, mid)
    else:
        return binary_s(el, l, mid, right)

def search_binary_rec(el, l):
    """
    Wrapper for binary search. Handles edge cases.
    """
    if not l:  # Empty list
        return 0
    if el < l[0]:
        return
    if el > l[-1]:
        return len(l)
    return binary_s(el, l, 0, len(l))  # Correct bounds: [0, len(l))

# Example usage
l = [1,2,3,4,5,6,7,8,9,10]  # Sort the list first!
target = int(input('>>>'))

# Find the insert position for `target` in the sorted list
position = search_binary_rec(target, l)
print(f"Insert position for {target}: {position}")
def max_list(lst):
    # Caz de bază: listă cu un singur element
    if len(lst) == 1:
        return lst[0]

    # Divide
    mid = len(lst) // 2
    left_half = lst[:mid]
    right_half = lst[mid:]

    # Impera: Găsește maximul în fiecare jumătate
    max_left = max_list(left_half)
    max_right = max_list(right_half)

    # Combine: Compară maximele din cele două jumătăți
    return min(max_left, max_right)
print(max_list([11,234,1,4,5]))
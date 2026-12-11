def remove_evens(lst):
    # Caz de bază
    if len(lst) == 0:
        return []
    if len(lst) == 1:
        return [lst[0]] if lst[0] % 2 != 0 else []  # Păstrează doar impare

    # Divide
    mid = len(lst) // 2
    left_half = lst[:mid]
    right_half = lst[mid:]

    # Impera: Șterge numerele pare din fiecare jumătate
    filtered_left = remove_evens(left_half)
    filtered_right = remove_evens(right_half)

    # Combine: Combină rezultatele
    return filtered_left + filtered_right

print(remove_evens([1,2,3,4,5,6,7,8,9]))


def cmmn(l):
    for j in range(1,len(l)):
        for j in range(len(l)-j):
            if l[j] > l[j+1]:
                l[j],l[j+1]=l[j+1],l[j]
    return l
l=[1,4,2,5,2,13,323,23,42,2,43]
lb=cmmn(l)
el = int(lb[len(lb)-1])
print (el)
#acum cu divide et impera

def cmmn_dei(l):
    if len(l) == 1:
        return l[0]  # Returnează elementul, nu lista
    mid = len(l) // 2
    left = l[:mid]
    right = l[mid:]
    # Compară maximele sublistelor
    return max(cmmn_dei(left), cmmn_dei(right))

l = [1, 4, 2, 5, 2, 13, 323, 23, 42, 2, 43]
print(cmmn_dei(l))  # Output: 323
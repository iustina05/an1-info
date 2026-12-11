l=[1,2,3,12,32,4,213,65,234,7]
def bubble_sort(l):
    for j in range(1,len(l)):
        for j in range(len(l)-j):
            if l[j] > l[j+1]:
                l[j],l[j+1]=l[j+1],l[j]
    print(l)
bubble_sort(l)
l=[1,2,5,66,453,25,61,5,9,1,57]
def selection_sort(l):
    for i in range(0,len(l)-1):
        index=i
        for j in range(i+1,len(l)):
            if l[j]<l[index]: #se poate pune > sa se faca descrescator
                index=j
        if i<index:
            aux=l[i]
            l[i]=l[index]
            l[index]=aux


selection_sort(l)
print(l)
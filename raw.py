def maximus(list1):
    # num=[-10,9,4,14,2,0,5,-3,5,5,5,5,5,9]
    list2 = [None]*len(list1)
    pos=0
    for i in list1:
        a=i*-1 if i <0 else i
        for j in list1:
            b=j*-1 if j<0 else j
            if a>b:
                pos +=1
        # if temp[pos]==i:
        while(list2[pos]!=None):
            pos+=1
        list2[pos]=i
        pos=0
    return list2
# print(maximus([1,3,2,5,4,]))
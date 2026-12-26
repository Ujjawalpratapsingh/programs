from raw import maximus
a = int(input("Enter the number of elements :"))
num=[]
for i  in range(a) :
    b= int(input(f"enter num {i+1}:"))
    num.append(b)
# num=sorted(num)
count =sum(1 for x in num if x<0)
if count==0:
    num=sorted(num)
    # num[0]=10**5
    num.append(10**5)
    # num=sorted(num)
    num=num[len(num)-3:]
elif count>0:
    num = maximus(num)
    print(num,"hehehehhe")
    num=num[len(num)-3:]
    count = sum(1 for x in num if x<0 )
    print(num,"jejejeje")
    # count = sum(1 for x in num if x <0)
    if count %2==0 and  num[0]<0:
        num[0]=-10**5
    elif count %2!=0 and not num[0]<0 :
        
        num[count-1]=-10**5
    else :
        num[0]=10**5
else:
    pass
max=1
for i in num:
    max *=i
print(num)
print(max)
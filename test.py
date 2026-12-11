count =0
key=0
point=0
nm=up=low=sp=0
upper= ["A","B","C","D","E","F","G","H","I","J","K","L","M","N","O","P","Q","R","S","T","U","V","W","X","Y","Z"]
lower= ["a","b","c","d","e","f","g","h","i","j","k","l","m","n","o","p","q","r","s","t","u","v","w","x","y","z"]
num = [1,2,3,4,5,6,7,8,9,0]
special=["~","`","!","@","#","$","%","^","&","*","(",")","{","}","_","-","?","[","]",";",":","/","+","|","\\"]
password = str(input(""))
len_pass=len(password)
pass_char= [i for i in password]
for i in pass_char:
    if i in upper:
        key=1
if key==1:
    point+=1
    print(key,end=" ")
    key=0
    # print("keyaddup")
for i in pass_char:
    if i in lower:
        key=1 
if key==1:
    point+=1
    print(key,end=" ")
    key=0
    # print("keyadddown")
for i in pass_char:
    if i in str(num):
        key=1 
if key==1:
    point+=1
    print(key,end=" ")
    key=0
    # print("keyaddnum")
for i in pass_char:
    if i in special:
        key=1 
if key==1:
    point+=1
    print(key,end=" ")
    key=0
if len(password)>=8:
    point+=1
for i in pass_char:
    # print(i)
    for j in pass_char:
        # print(j)
        if i==j:
            count +=1
            # print("reduced")
    if count>=3:
        key=1
    count=0
if key ==1:
    point-=1
    # print("point reduced")
    key=0
# print("total points are :",point) 
if point==5:
    print("\nSTRONG")
elif point ==4 or point ==3:
    print("\nMEDIUM")
elif point<3:
    print("\nWEAK")
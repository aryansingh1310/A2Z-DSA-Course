def checkArmstrong(n):
    #write your code here !!!!!!!!!
    num=n
    lenth=0
    arm=0
    while num>0:
        lenth += 1
        num=num//10
    num=n
    while num>0:
        dig=num%10
        arm += dig**lenth
        num=num//10

    return arm==n

print(checkArmstrong(1634))
        
def sumOfAllDivisors(n: int) -> int:
    Sum=0
    l=1
    while l<=n:
        q=n//l
        r=n//q
        range_sum=(r-l+1)*(r+l)//2
        Sum += q*range_sum
        l=r+1

    print(Sum)

sumOfAllDivisors(int(input("enter n :")))
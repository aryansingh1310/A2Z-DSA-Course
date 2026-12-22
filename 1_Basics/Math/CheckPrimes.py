from math import *
from collections import *
from sys import *
from os import *

## Read input as specified in the question.
## Print output as specified in the question.
def checkPrime(n):
    if n<=1:
        return "NO"
    import math
    for i in range(2, int(math.sqrt(n))+1):
        if n%i==0:
            return "NO"
    return "YES"
        

n=int(input())
print(checkPrime(n))
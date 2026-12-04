

print("new")



def is_prime(x):
    for i in range(2,x+1):
        if(i == x):
            return True    
        elif((x % i) == 0):
            return False
        
        
         
def factor(x):

    theprimelist= []
    test1 = x
    test2 = 0
    pls = 0
    high = 4
    loop = 0

    if(is_prime(int(test1)) != True):

        while test1 != 1 and is_prime(int(test1)) != True:
            high = high + 1
            loop = loop + 1
            for i in range(2,high):
                # print(f'the i is now {i}')
                
                if(test1 % i == 0):
                    theprimelist.append(i)
                    # print(theprimelist)
                
                    test1 = test1 / i
                    test1 = int(test1)
                    # print(f'check 2 the tes1={test1} and the tes2={test2}')
                
                else:
                    continue
                
            # print(theprimelist)
            # print(f'----------------this is the end of for {loop} with range {high} ---------------------')
        theprimelist.append(test1)
            
    return theprimelist



print(is_prime(2239))
print(factor(2102421))

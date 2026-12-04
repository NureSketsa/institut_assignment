
# decimal number to roman numeral
roman_num = {
    0 : "",
    1 : "I",
    5 : "V",
}
roman_num_2 = {
    "" : '',
    'I' : "X",
    'V' : "L",
    'X' : "C",
}

roman_num_3 = {
    "" : '',
    'I' : "C",
    'V' : "D",
    'X' : "M",
}




num = str(input("please enter your number: "))
numlist= [ int(x) for x in num]

len = len(numlist)
# print(len)
fin_romanlist = []
checker = int(len)
nope =['V','I','I','I','I']
yep = ['I','X']
# 
nope_2 =['I','I','I','I']
yep_2 = ['I','V']

for i in numlist:
    # print(f'the {i} lest go')
    romanlist = []
    # print(f'this the {checker} chechker')
    
    if roman_num.get(int(i)) == None:
        
        if int(i) > 5 and int(i) <10:
            romanlist.append(roman_num[5])
            while i > 5:
                romanlist.append(roman_num[1])
                i = i - 1
                if roman_num.get(int(i)) == None:
                    continue
            
        elif int(i) > 1 and int(i) <5:
            while i > 0:
                romanlist.append(roman_num[1])
                i = i - 1
                if roman_num.get(int(i)) == None:
                    continue
                # else:
                #     print(roman_num[int(i)])               
    else:
        romanlist.append(roman_num[i])
    
    if romanlist == nope :
        romanlist.clear()
        for i in yep:
            romanlist.append(i)
            
    if romanlist == nope_2 :
        romanlist.clear()
        for i in yep_2:
            romanlist.append(i)
            
    # print(f"this is the roman list before update {romanlist}")

    if checker == 3:
        for i in romanlist:
            # print("nope sir")
            fin_romanlist.append(roman_num_3[i])
    elif checker == 2 :
        for i in romanlist:
            # print(f'{i} = {roman_num_2[i]}')
            # print("yes sir")
            fin_romanlist.append(roman_num_2[i])
    elif checker == 1 :
        for i in romanlist:
            # print("what sir")
            fin_romanlist.append(i)
            
    checker = checker - 1
    romanlist.clear()
            
        
    
for item in numlist:
    print(item,end='')
    
print(" =")
for item in fin_romanlist:
    print(item,end='')

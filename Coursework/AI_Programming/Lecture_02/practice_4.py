a=0

import random
secret=random.randint(1,20)

a=int(input("1~20사이의 숫자를 맞혀보세요: "))

while True:
    if a>20 or a<1:
        print("범위를 벗어났어요! 다시 입력하세요.")
        a=int(input("1~20사이의 숫자를 맞혀보세요: "))
    else:
        
        if secret==a:
            print("정답입니다.")
            break
        elif secret>a:
            print("더 큰 수 입니다.")
            a=int(input("1~20사이의 숫자를 맞혀보세요: "))
        else:
            print("더 작은 수 입니다.")
            a=int(input("1~20사이의 숫자를 맞혀보세요: "))
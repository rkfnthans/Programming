a=0
b=0
c=0
average=0

a=int(input("첫번째 시험 점수를 입력하세요: "))
b=int(input("두번째 시험 점수를 입력하세요: "))
c=int(input("세번째 시험 점수를 입력하세요: "))

average=(a+b+c)/3
if average>=70:
    if(a>60 and b>60 and c>60):
        print("합격")
    else:
        print("과락으로 불합격")
else:
    print("불합격")
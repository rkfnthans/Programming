# Lecture 03, Exercise 3 — Target weight calculator (p. 63)

def cal(sex,height):
    if (sex=="남"):
        return (height-100)*0.9
    elif(sex=="여"):
        return (height-100)*0.85
    return -1
        


h=float(input("키(cm): "))
s=input("성별 (남/여): ")

result=cal(s,h)
if result > 0:
    result_rounded=round(result,1)
    print("적정 체중은 ", result_rounded,"kg 입니다.")
else:
    print("잘못입력")

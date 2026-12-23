# Lecture 03, Exercise 4 — Distance between two points (p. 64)

import math

print("두 점의 좌표를 입력하세요.")
x1=int(input("x1: "))
y1=int(input("y1: "))
x2=int(input("x2: "))
y2=int(input("y2: "))

distance=math.sqrt((x2-x1)**2+(y2-y1)**2)
print("두 점 사이의 거리는 %.3f 입니다" %distance)
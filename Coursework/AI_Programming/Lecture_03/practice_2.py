# Lecture 03, Exercise 2 — Seat reservation system (p. 35)

seats=[[0,0,0,0],
      [0,0,0,0],
      [0,0,0,0]]


for i in range(3):
    for j in range(4):
        print(seats[i][j], end=" ")
    print()

while True:
    row=int(input("예약할 행 번호 (0~2, 종료: 9):"))
    if row==9:
        print("예약을 종료합니다.")
        break
    column=int(input("예약할 열 번호 (0~3):"))
    
    if seats[row][column]==0:
        seats[row][column]=1
        print("예약되었습니다!")
    else:
        print("이미 예약된 좌석입니다.")
        
    for i in range(3):
        for j in range(4):
            print(seats[i][j], end=" ")
        print()
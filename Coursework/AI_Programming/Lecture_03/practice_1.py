# Lecture 03, Exercise 1 — Grade management program (p. 34)

students=[
    {"name":"지민","score":85},
    {"name":"민준","score":92},
    {"name":"서연","score":78},
    {"name":"현우","score":90}
]

total=0
max_score=0
top_student=""

for student in students:
    total+=student["score"]
    if student["score"]>max_score:
        max_score=student["score"]
        top_student=student["name"]
    
avg= total / len(students)

print("평균 점수: ", avg)
print("최고 점수: ", max_score, "(",top_student,")")
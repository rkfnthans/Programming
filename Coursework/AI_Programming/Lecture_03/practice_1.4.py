"""
Exercise 4 — Student Pass/Fail Management Program ⭐⭐
- Store student information in a list, using a dictionary for each student.
- Store the following students and their scores.
  - Alice: 85
  - Bob: 92
  - Charlie: 58
  - David: 90
  - Emma: 45
- Students with a score of 60 or higher pass. Students with a score below 60 fail.
- Calculate the average score and count the number of students who passed and failed.
Expected Output
"""

students=[
    {"name":"Alice","score":85},
    {"name":"Bob","score":92},
    {"name":"Charlie","score":58},
    {"name":"David","score":90},
    {"name":"Emma","score":45}
]

total=0
num_fail=0
num_pass=0

for student in students:
    total+=student["score"]
    if student["score"]>=60:
        num_pass+=1
    else:
        num_fail+=1
avg=total / len(students)
print("Average score: ",avg)
print("Passed students: ",num_pass)
print("failed students: ", num_fail)
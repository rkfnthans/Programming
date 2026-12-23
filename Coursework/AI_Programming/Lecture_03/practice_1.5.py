"""
Exercise 5 — Student Grade Management Program ⭐⭐⭐
- Store student information in a list, using a dictionary for each student.
- Store the following students and their scores.
  - James: 75
  - Emily: 95
  - Michael: 55
  - Sophia: 100
  - Daniel: 80
- Calculate and print the following information.
  - Total score
  - Average score
  - Highest score and student name
  - Lowest score and student name
  - Number of students whose scores are equal to or above the average
"""

students=[
    {"name":"James","score":75},
    {"name":"Emily","score":95},
    {"name":"Michael","score":55},
    {"name":"Sophia","score":100},
    {"name":"Daniel","score":80},
]

total=0
high_score=students[0]["score"]
high_student=students[0]["name"]
low_score=students[0]["score"]
low_student=students[0]["name"]
above_num=0

for student in students:
    total+=student["score"]
    if student["score"]>=high_score:
        high_score=student["score"]
        high_student=student["name"]
        
    if student["score"]<=low_score:
        low_score=student["score"]
        low_student=student["name"]


avg=total/len(students)

for student in students:
    if student["score"]>=avg:
        above_num+=1

print("Total score: ",total)
print("Average score: ", avg)
print("Highest score: ",high_score,"(",high_student,")")
print("Lowest score: ",low_score,"(",low_student,")")
print("Student at or above average: ",above_num)
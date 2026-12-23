"""
Exercise 2 — Employee Salary Management Program ⭐
- Store each employee's name and monthly salary in a dictionary inside a list.
- Store the following employees and their salaries (in units of 10,000 won).
- James: 250
- Emily: 320
- Michael: 280
- Sophia: 350
- Calculate the total salary and average salary.
- Find the employee with the highest salary.
"""

employees=[
    {"name":"James","salary":250},
    {"name":"Emily","salary":320},
    {"name":"Michael","salary":280},
    {"name":"Sophia","salary":350}
]

total=0
high_salary=0
high_employ=""

for employ in employees:
    total+=employ["salary"]
    if employ["salary"]>high_salary:
        high_salary=employ["salary"]
        high_employ=employ["name"]
    
avg= total / len(employees)

print("Total salary: ",total)
print("Average salary: ", avg)
print("Highest salart: ",high_salary,"(",high_employ,")")
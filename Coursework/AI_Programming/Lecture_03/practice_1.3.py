"""
Exercise 3 — Running Record Management Program ⭐⭐
- Store each runner's name and running time in a dictionary inside a list.
- Store the following running records.
  - John: 15 seconds
  - Emma: 13 seconds
  - Daniel: 17 seconds
  - David: 12 seconds
- Calculate the average running time.
- Find the fastest runner and print their name and running time.
"""

records=[
    {"name":"John","time":15},
    {"name":"Emma","time":13},
    {"name":"Daniel","time":17},
    {"name":"David","time":12}
]

total=0
fast_runner=""
fast_time=records[0]["time"]

for record in records:
    total+=record["time"]
    if record["time"]<fast_time:
        fast_time=record["time"]
        fast_runner=record["name"]

avg=total / len(records)

print("Average time: ", avg)
print("Fastest time: ", fast_time,"(",fast_runner,")")
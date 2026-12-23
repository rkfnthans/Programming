""" 
Exercise 1 — Product Price Management Program ⭐
- Store product information in a list, using a dictionary for each product.
- Store the following products and their prices.
  - Apple: 1,500 won
  - Banana: 2,000 won
  - Grape: 3,500 won
  - Strawberry: 5,000 won
- Calculate the average price and find the most expensive product.
- Print the average price, highest price, and product name.
"""

fruit=[
    {"name":"Apple","price":1500},
    {"name":"Banana","price":2000},
    {"name":"Grape","price":3500},
    {"name":"Strawberry","price":5000}
]

total=0
high=0
exp_fru=""

for i in fruit:
    total+=i["price"]
    if i["price"]>high:
        high=i["price"]
        exp_fru=i["name"]

avg=total / len(fruit)
print("Average price : ", avg)
print("Highest price : ", high,"(",exp_fru,")")
    
    
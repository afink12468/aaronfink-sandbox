
Variables:

age = 20
gpa = 3.5
name = "Aaron"

Printing:
print("Hello World")

User Input:
age = int(input("Enter age: "))

Converting:
num = int(input())
price = float(input())


If statements:
if age >= 18:
    print("Adult")
else:
    print("Minor")


For loop:
for i in range(5):
    print(i)

While loop:
while x < 10:
    x += 1

Function:
def add(a, b):
    return a + b

Array:
nums = [1, 2, 3, 4, 5]

Strings:
name = "Aaron"
print(len(name))

Class:
class Person:
    def __init__(self, name):
        self.name = name

    def greet(self):
        print("Hello", self.name)

Dictionary:
grades = {}

grades["Math"] = 95

grades = {
    "Math": 95,
    "Science": 88
}
print(grades["Math"])

Reading files:
with open("data.txt") as file:
    for line in file:
        print(line)

Imports:
import os
import socket
import subprocess
import hashlib
import requests
import json
import re
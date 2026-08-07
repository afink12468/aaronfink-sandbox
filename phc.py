import os
import socket
import hashlib

password = input("Enter a password: ")

hashed_password = hashlib.sha256(password.encode()).hexdigest()

print(hashed_password)

found = False

with open("passwords.txt") as file:
    for line in file:
        line = line.strip()
        hashed_line = hashlib.sha256(line.encode()).hexdigest()

        if hashed_password == hashed_line:
            found = True
            break

if found == False:
    print("This password works")

if found == True:
    print("This password is compromised")
'''string = "ULTIMATE"
length = len(string)
print("The first three letter of string is",string[0:3:1])
print("The last three letteer of string is",string[length - 3:length:1])
print("Reverse of String is",string[::-1])
print("Every second character of string is",string[1:length:2])
print("The string after excluding first and last character is ",string[1:length - 1:1])'''


'''line = "Python is an amazing language!"
a = line.upper()
b = a.lower()
print(a)
print(b)
print(b.count('a'))
print(b.replace(" ","--"))
print(line.startswith("Python"))
print(line.endswith("!"))
'''

'''email = input("Enter your Email :  ")
print("@" in email)
print("." in email)
print(email.endswith(".com"))
print(email.index("@"))
print(email.split("@")[0])'''


a = input("Enter a line :")
print(a.count(a))
print(a.count(" "))
print(a.count("a"))
print(a.str[0:5:1])
print(a.str[5:-1:1])
import os

txt = "Hello there this a text data"

file_path = "File management/stuff/8ball.txt"





try:
    with open(file_path, "w") as file:
        file.write("\n" + txt)
        print(f"text file {file_path} was created !")

except FileExistsError:
    print("File already exists")


from pymongo import MongoClient

client = MongoClient("mongodb://127.0.0.1:27017/")
db = client["test"]
users = db["users"]

def remove_space(text):
    chars = []
    for char in text:
        if char != " ":
            chars.append(char)

    return "".join(chars)

def take_input():
    input_list = []
    name = input("name: ").lower()

    while True:
        try:
            age = int(input("age: "))
            if age >= 100 or age <= 0:
                print("Invalid age")
            else:
                break
        except ValueError:
            print("type in a number")

    games_played = input("games you play (separate by ','): ").lower()
    games_played = remove_space(games_played)

    games_played = games_played.split(",")

    input_list.append(name)
    input_list.append(age)
    input_list.append(games_played)

    return input_list

data = take_input()
users.insert_one({"name": data[0], "age": data[1], "games": data[2]})


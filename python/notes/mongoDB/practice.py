from pymongo import MongoClient

# "Local" is a database server
# "test" is a database stored inside the database server
# "users" is a collection inside the database "test"

client = MongoClient("mongodb://127.0.0.1:27017/")      # connected to our database server

db = client["test"]         # selects the database named "test" inside pour database server
users = db["users"]         # now inside the database "test" it finds the collection "users"

def add_data():
    users.insert_one({              # users.insert_one() = is used to add only 1 entry in the collection
        "name": "josh",
        "age": 15,
        "games": ["Wuthering waves", "ROB RUN"]
    })

    users.insert_many([{
        "name": "zogg",
        "age": 10,
        "games": ["valorant", "wuthering waves"]
                        },
                      {
        "name": "harry",
        "age": 24,
        "games": []
                      },
                      {
        "name": "potter",
        "age": 15,
        "games": ["Pubg PC", "free fire", "CS2", "Terraria"]
                      }])

user = users.find_one({"games": "Terraria"})            # it takes value of the 1st doc which matches the condition
print(str(user) + "\n\n")

for doc in users.find({"games": "Terraria"}):           # it gives a list of data which satisfies the condition
    print(doc)


# print(list(user))       # printing keys of user dict as a list
# print(list(user.values()))      #printing values of user dict as a list

def update_data():
    users.update_one({"name": "josh"},
                     {"$set": {"name": "kobra",
                               "age": 20}
                      })

    name = users.find_one({"games": "pubgpc"}).get("name")

    users.update_many({"games": "pubgpc"},                  # will first check the filter.. it will
                      {"$set": {"name": f"pubg player ({name})",
                                "games": "Pubg PC"}
                       })


# for key, value in users["name"]():
    # print(f"{key} : {value}")

all_users = list(users.find({}))        # this was all the registered data will be made into a list
print(all_users)


update_data()
import os
import json
import requests
from dotenv import load_dotenv

def get_mmr(BASE_URL, API_KEY, IGN, HEADERS):
    url = f"{BASE_URL}v3/mmr/ap/pc/{IGN[0]}/{IGN[1]}"
    res = requests.get(url, headers=HEADERS)
    res.raise_for_status()
    full_dictionary = res.json()             # it is a dictionary storing the two keys "status" and "data" --where data is also a dictionary holding all the info inside it (2D dict.)
    data = full_dictionary["data"]           # makes a clean dictionary names data... and store

    print(f"IGN: {IGN[0]}#{IGN[1]}")
    print(f"Peak: {data["peak"].get("tier").get("name")}")
    print(f"current: {data["current"].get("tier").get("name")} ( {data["current"].get("rr")}rr )\n")

    number_of_seasons = len(data["seasonal"])
    season = data["seasonal"]

    for i in range(number_of_seasons -1, number_of_seasons -1 -5, -1):
        if i == number_of_seasons -1:
            suffix = "--current"
        else:
            suffix = ""

        print(f"season: {season[i].get("season").get("short")} [{season[i].get("act_rank").get("name")}] |matches: {season[i].get("games")} || wins: {season[i].get("wins")}|  {suffix}")

def get_last_match():
    pass


def main():
    load_dotenv()

    API_KEY = os.getenv("HENRIK_API_KEY")
    BASE_URL = "https://api.henrikdev.xyz/valorant/"
    HEADERS = {"Authorization": API_KEY}

    # IGN = input("IGN : ")
    IGN = "Darky#UwUwU"
    IGN = IGN.split("#")


    get_mmr(BASE_URL, API_KEY, IGN, HEADERS)

if __name__ == "__main__":
    main()
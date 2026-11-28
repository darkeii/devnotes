import os
import discord
from discord.ext import commands
from dotenv import load_dotenv

load_dotenv()
TOKEN= os.getenv("DISCORD_TOKEN")


client = commands.Bot(command_prefix="!", intents=discord.Intents.all())        #Creates the bot Object

@client.event
async def on_ready():
    print("success: Bot is connected to Discord")

@client.command()
async def ping(ctx):
    await ctx.send("Pong!")
    await ctx.author.send("Pong Pong")

@client.command()
async def greet(ctx):
    await ctx.author.send("Hello")




client.run(TOKEN)




# #BASIC INFRA
# intents = discord.Intents.default()
# intents.message_content = True
# client = Client(intents=intents)
# client.run(TOKEN)
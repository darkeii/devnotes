def main():
    import os
    import discord
    import random
    import asyncio
    from itertools import cycle
    from discord.ext import commands, tasks
    from dotenv import load_dotenv

    load_dotenv()
    TOKEN= os.getenv("DISCORD_TOKEN")

    client = commands.Bot(command_prefix="!", intents=discord.Intents.all())        #Creates the bot Object

    bot_status = cycle(["Grand Theft Auto VI", "Valorant", "Status Three", "Status Four"])

    @tasks.loop(seconds=5)
    async def change_status():
        await client.change_presence(activity=discord.Game(next(bot_status)))

    @client.event
    async def on_ready():
        print("success: Bot is connected to Discord")
        change_status.start()


    @client.command()
    async def ping(ctx):
        bot_latency = round(client.latency * 1000)          # because client.latency is in seconds,
        await ctx.send(f"{bot_latency} ms.")

    @client.command()
    async def greet(ctx):
        await ctx.author.send("Hello")

    @client.command()
    async def toss(ctx):
        await ctx.send(random.choice(["Heads", "Tails"]))

    @client.command()
    async def spin(ctx, *, items):
        item_list = items.split(",")
        await ctx.send(random.choice(item_list))



    client.run(TOKEN)




    # #BASIC INFRA
    # intents = discord.Intents.default()
    # intents.message_content = True
    # client = Client(intents=intents)
    # client.run(TOKEN)


if __name__ == "__main__":
    main()
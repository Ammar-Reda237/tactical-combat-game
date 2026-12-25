import random

stars = 22 * '*'
stars2 = 17 * '*'
equals  = 80 * '='
spaces = 50 * ' '
#Ar
Ar_Names = ["Aug","M4","Scar","Ak","M7"]
Ar_Dmg = [23,25,28,30,35]
Ar_FireRate = [0.31, 0.30, 0.29, 0.28, 0.27]
Ar_Prices = [700,800,900,1000,1200]
#Smg
Smg_Names = ["Victor","Uzi","Bizon","Ump"]
Smg_Dmg = [13,15,17,18]
Smg_FireRate = [0.26, 0.25, 0.24, 0.23]
Smg_Prices = [450,550,650,750]
#Armor
Armor_Names = ["Armor Lvl 1","Armor Lvl 2","Armor Lvl 3"]
Armor_Buff = [15,30,50]
Armor_Prices = [300,600,900]

class Player():
	def __init__(self):
		self.__hp = 100
		self.__dmg  = 1
		self.__Fire_Rate = 1
		self.__money = 1000
		self.__wins =  0
	def get_Fire_Rate(self):return self.__Fire_Rate
	def get_Health(self):return self.__hp
	def get_Damage(self):return self.__dmg
	def get_Money(self):return self.__money
	def get_Wins(self):return self.__wins
	def set_Fire_Rate(self,f):self.__Fire_Rate = f
	def set_Health(self,h):self.__hp = h
	def set_Damage(self,d):self.__dmg = d
	def set_Money(self,m):self.__money = m
	def set_Wins(self,w):self.__wins = w
	def reset_stats(self):
		self.__hp = 100
		self.__dmg = 1
		self.__Fire_Rate = 1
	def reset_all_stats(self):
		self.__hp = 100
		self.__dmg = 1
		self.__Fire_Rate = 1
		self.__money = 1000
		self.__wins = 0
	def Shop(self):
		while True:
			print(f"""{equals}
Money: {self.__money} $
1. Weapons
2. Armor
3. Done""")
			c = get_int("Enter your choice: ")
			match c:
				case 1:
					print(f"""{equals}
1. AR
2. SMG
3. Back""")
					c = get_int("Enter your choice: ")
					match c:
						case 1:
							ArShop(self)
						case 2:
							SmgShop(self)
						case 3:
							pass
						case _:
							print(f"""{equals}
Invalid choice, Try again""")
				case 2:
					ArmorShop(self)
				case 3:
					return
				case _:
					print(f"""{equals}
Invalid choice, Try again""")
	def BotSys(self):
		if self.__money < 700:
			if self.__money < 450:
				print("Bot Saved Money")
				return
			else:
				c = 2
		else:
			c = random.randint(1,2)
		match c:
			case 1:
				weaponsCount = 0
				for i in Ar_Prices:
					if self.__money >= i:
						weaponsCount += 1
				if weaponsCount > 0:
					c = random.randint(1,weaponsCount)
				n = c - 1
				self.__dmg = Ar_Dmg[n]
				self.__Fire_Rate = Ar_FireRate[n]
				self.__money -= Ar_Prices[n]
				print(f"Bot Choosed {Ar_Names[n]}")
			case 2:
				weaponsCount = 0
				for i in Smg_Prices:
					if self.__money >= i:
						weaponsCount += 1
				if weaponsCount > 0:
					c = random.randint(1,weaponsCount)
				n = c - 1
				self.__dmg = Smg_Dmg[n]
				self.__Fire_Rate = Smg_FireRate[n]
				self.__money -= Smg_Prices[n]
				print(f"Bot Choosed {Smg_Names[n]}")
		if self.__money < 300:
			return
		if self.__dmg > 1:
			ArmorCount = 0
			for i in Armor_Prices:
				if self.__money >= i:
					ArmorCount += 1
			if ArmorCount > 0:
				c = random.randint(1,ArmorCount)
				n = c - 1
				self.__hp = 100 + Armor_Buff[n]
				self.__money -= Armor_Prices[n]
				print(f"Bot Choosed {Armor_Names[n]}")

def get_int(prompt=""):
    while True:
        try:
            return int(input(prompt))
        except ValueError:
            print("Invalid input! Please enter an integer.")
def ArShop(P:Player):
	# Ar_Weapons = {
	# 	1: ("Aug", 23, 0.4, 700),
    # 	2: ("M4", 25, 0.5, 800),
    # 	3: ("Scar", 28, 0.6, 900),
    # 	4: ("Ak", 30, 0.7, 1000),
    # 	5: ("M7", 35, 0.83, 1200)
	# }
	while True:
		print(f"""{equals}
1. {Ar_Names[0]}{spaces} {Ar_Prices[0]} $
2. {Ar_Names[1]}{spaces}  {Ar_Prices[1]} $
3. {Ar_Names[2]}{spaces}{Ar_Prices[2]} $
4. {Ar_Names[3]}{spaces} {Ar_Prices[3]} $
5. {Ar_Names[4]}{spaces} {Ar_Prices[4]} $
6. Back""")
		c = get_int()
		if c in (1,2,3,4,5):
			n = c - 1
			if P.get_Money() >= Ar_Prices[n]:
				P.set_Damage(Ar_Dmg[n])
				P.set_Fire_Rate(Ar_FireRate[n])
				P.set_Money(P.get_Money() - Ar_Prices[n])
				return
			else:
				print("Not enough money")    
		elif c == 6:
			return
		else:
			print(f"""{equals}
Invalid choice, Try again""")
def SmgShop(P:Player):
	while True:
		print(f"""{equals}
1. {Smg_Names[0]}{spaces}{Smg_Prices[0]} $
2. {Smg_Names[1]}{spaces}   {Smg_Prices[1]} $
3. {Smg_Names[2]}{spaces} {Smg_Prices[2]} $
4. {Smg_Names[3]}{spaces}   {Smg_Prices[3]} $
5. Back""")
		c = get_int()
		if c in (1,2,3,4):
			n = c - 1
			if P.get_Money() >= Smg_Prices[n]:
				P.set_Damage(Smg_Dmg[n])
				P.set_Fire_Rate(Smg_FireRate[n])
				P.set_Money(P.get_Money() - Smg_Prices[n])
				return
			else:
				print("Not enough money")
		elif c == 5:
			return
		else:
			print(f"""{equals}
Invalid choice, Try again""")
def ArmorShop(P:Player):
	while True:
		print(f"""{equals}
1. {Armor_Names[0]}{spaces}{Armor_Prices[0]} $
2. {Armor_Names[1]}{spaces}{Armor_Prices[1]} $
3. {Armor_Names[2]}{spaces}{Armor_Prices[2]} $
4. Back""")
		c = get_int()
		if c in (1,2,3):
			n = c - 1
			if P.get_Money() >= Armor_Prices[n]:
				P.set_Health(100 + Armor_Buff[n])
				P.set_Money(P.get_Money() - Armor_Prices[n])
				return
			else:
				print("Not enough money")    
		elif c == 4:
			return
		else:
			print(f"""{equals}
Invalid choice, Try again""")

def Game(P1:Player,P2:Player):
	m1,w1 = P1.get_Money(),P1.get_Wins()
	m2,w2 = P2.get_Money(),P2.get_Wins()
	T1 = float(P2.get_Health()/ P1.get_Damage()) * P1.get_Fire_Rate()
	T2 = float(P1.get_Health() / P2.get_Damage()) * P2.get_Fire_Rate()
	if T1 == T2:
		print(f"""{stars} Draw {stars}
{stars2} No Stats Reset {stars2}
{equals}""")
		m1 += 550
		m2 += 550
		P1.set_Money(m1)
		P2.set_Money(m2)
	elif T1 < T2:
		print(f"""{stars} Player 1 Wins {stars}
{stars} Reseting Stats {stars}
{equals}""")
		P1.reset_stats()
		P2.reset_stats()
		m1 += 700
		m2 += 450
		w1 += 1
		P1.set_Money(m1)
		P2.set_Money(m2)
		P1.set_Wins(w1)
	else :
		print(f"""{stars} Player 2 Wins {stars}
{stars} Reseting Stats {stars}
{equals}""")
		P1.reset_stats()
		P2.reset_stats()
		m2 += 700
		m1 += 450
		w2 += 1
		P1.set_Money(m1)
		P2.set_Money(m2)
		P2.set_Wins(w2)
def menu(P1:Player,P2:Player,Bot:Player):
	print(f"""Welcome To The Game
{equals}""")
	while True:
		Round = 1
		print("1. Player Vs Bot\n2. Player Vs Player\n3. Exit\nEnter Your Choice : ")
		c = get_int()
		match c:
			case 1:
				while True:
					try:
						rounds = int(input("Enter number of rounds: "))
						if rounds > 0:
							break
						print("Enter a positive number")
					except ValueError:
						print("Enter an integer")
				print(equals)
				while(rounds):
					print("Choose your equipments")
					P1.Shop()
					Bot.BotSys()
					print(f"""{stars} Round: {Round} {stars}
{' ':<15}{'Player 1':<12}{'Bot':<12}
{'Hp':<15}{P1.get_Health():<12.2f}{Bot.get_Health():<12.2f}
{'Damage:':<15}{P1.get_Damage():<12.2f}{Bot.get_Damage():<12.2f}
{'Fire Rate:':<15}{P1.get_Fire_Rate():<12.2f}{Bot.get_Fire_Rate():<12.2f}
{'Money:':<15}{P1.get_Money():<12}{Bot.get_Money():<12}
{'Wins:':<15}{P1.get_Wins():<12}{Bot.get_Wins():<12}
{equals}""")
					Game(P1,Bot)
					Round += 1
					rounds -= 1
				P1.reset_all_stats()
				Bot.reset_all_stats()                            
			case 2:
				while True:
					try:
						rounds = int(input("Enter number of rounds: "))
						if rounds > 0:
							break
						print("Enter a positive number")
					except ValueError:
						print("Enter an integer")
				print(equals)
				while(rounds):
					print("Player 1 choose your equipments")
					P1.Shop()
					print("Player 2 choose your equipments")
					P2.Shop()
					print(f"""{stars} Round: {Round} {stars}
{' ':<15}{'Player 1':<12}{'Player 2':<12}
{'Hp':<15}{P1.get_Health():<12.2f}{P2.get_Health():<12.2f}
{'Damage:':<15}{P1.get_Damage():<12.2f}{P2.get_Damage():<12.2f}
{'Fire Rate:':<15}{P1.get_Fire_Rate():<12.2f}{P2.get_Fire_Rate():<12.2f}
{'Money:':<15}{P1.get_Money():<12}{P2.get_Money():<12}
{'Wins:':<15}{P1.get_Wins():<12}{P2.get_Wins():<12}
{equals}""")
					Game(P1,P2)
					Round += 1
					rounds -= 1
				P1.reset_all_stats()
				P2.reset_all_stats()                          
			case 3:
				print("Exiting...")
				return
			case _:
				print("Invalid choice,Try again")
#Main
P1 = Player()
P2 = Player()
Bot = Player()
menu(P1,P2,Bot)
# from ClassePerson import *
# Criar objecto com base em dicionário
# person = Person(r['name'], r['date_of_birth'], r['email'], r['mobile'])
# Criar objecto usando construtor
# person = Person('name', 'date_of_birth', 'email', 'mobile')
class Person:
	# sets
	def setName(self, name):
		if name != '':
			self.__name = name
			return True
		else:
			return False

	def setDate_of_birth(self, date_of_birth):
		if date_of_birth != '':
			self.__date_of_birth = date_of_birth
			return True
		else:
			return False

	def setEmail(self, email):
		if email != '':
			self.__email = email
			return True
		else:
			return False

	def setMobile(self, mobile):
		if mobile != '':
			self.__mobile = mobile
			return True
		else:
			return False

	# gets
	def getName(self):
		return self.__name
	def getDate_of_birth(self):
		return self.__date_of_birth
	def getEmail(self):
		return self.__email
	def getMobile(self):
		return self.__mobile

	# construtor
	def __init__(self, name, date_of_birth, email, mobile):
		self.name = name
		self.date_of_birth = date_of_birth
		self.email = email
		self.mobile = mobile

	def __str__(self):
		return str(self.__dict__)

	def Ficha(self):
		temp = vars(self)
		print('-----------------')
		print('Objeto da classe: Person')
		print(f'Objeto da classe self.__class__.__name__: {self.__class__.__name__}')
		print(f'Classe base self.__class__.__base__: {self.__class__.__base__}')
		print(f'Classes base self.__class__.__bases__: {self.__class__.__bases__}')
		for item in temp:
			c = 25 - len(item)
			print("%s%s : %s" % (item.capitalize(), '.' * c, temp[item]))

	def FichaDicionario(self):
		print('-----------------')
		print('Objeto da classe: Person')
		print(f'Objeto da classe self.__class__.__name__: {self.__class__.__name__}')
		for k, v in self.__dict__.items():
			c = 25 - len(k)
			print("%s%s : %s" % (k.capitalize(), '.' * c, v))

# properties
	name = property(getName, setName)
	date_of_birth = property(getDate_of_birth, setDate_of_birth)
	email = property(getEmail, setEmail)
	mobile = property(getMobile, setMobile)

person = Person('name', 'date_of_birth', 'email', 'mobile')
person.Ficha()

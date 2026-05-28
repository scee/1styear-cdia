# from ClassePessoa import *
# Criar objecto com base em dicionário
# pessoa = Pessoa(r['nome'], r['dataNascimento'], r['email'], r['telemovel'])
# Criar objecto usando construtor
# pessoa = Pessoa('nome', 'dataNascimento', 'email', 'telemovel')
class Pessoa:
	# sets
	def setNome(self, nome):
		if nome != '':
			self.__nome = nome
			return True
		else:
			return False

	def setDataNascimento(self, dataNascimento):
		if dataNascimento != '':
			self.__dataNascimento = dataNascimento
			return True
		else:
			return False

	def setEmail(self, email):
		if email != '':
			self.__email = email
			return True
		else:
			return False

	def setTelemovel(self, telemovel):
		if telemovel != '':
			self.__telemovel = telemovel
			return True
		else:
			return False

	# gets
	def getNome(self):
		return self.__nome
	def getDataNascimento(self):
		return self.__dataNascimento
	def getEmail(self):
		return self.__email
	def getTelemovel(self):
		return self.__telemovel

	# construtor
	def __init__(self, nome, dataNascimento, email, telemovel):
		self.nome = nome
		self.dataNascimento = dataNascimento
		self.email = email
		self.telemovel = telemovel

	def __str__(self):
		return str(self.__dict__)

	def Ficha(self):
		temp = vars(self)
		print('-----------------')
		print('Objeto da classe: Pessoa')
		print(f'Objeto da classe self.__class__.__name__: {self.__class__.__name__}')
		print(f'Classe base self.__class__.__base__: {self.__class__.__base__}')
		print(f'Classes base self.__class__.__bases__: {self.__class__.__bases__}')
		for item in temp:
			c = 25 - len(item)
			print("%s%s : %s" % (item.capitalize(), '.' * c, temp[item]))

	def FichaDicionario(self):
		print('-----------------')
		print('Objeto da classe: Pessoa')
		print(f'Objeto da classe self.__class__.__name__: {self.__class__.__name__}')
		for k, v in self.__dict__.items():
			c = 25 - len(k)
			print("%s%s : %s" % (k.capitalize(), '.' * c, v))

# properties
# 	nome = property(getNome, setNome)
# 	dataNascimento = property(getDataNascimento, setDataNascimento)
# 	email = property(getEmail, setEmail)
# 	telemovel = property(getTelemovel, setTelemovel)

pessoa = Pessoa('nome', 'dataNascimento', 'email', 'telemovel')
pessoa.Ficha()
pessoa.nome= ''
pessoa.Ficha()

import statistics

aluno = []
aprovados=[]
reprovados=[]



maior=0
menor=999
r = 1
i = 0
cont=0
contaprovados=0
contreprovados=0
somadasnotas=0
media=0

while r != 0:
    nome = str(input("Nome: "))
    nota = float(input("Nota: "))

    aluno.append((nome,nota))

    somadasnotas+=nota

    r = int(input("Continuar? (1 para sim, 0 para não): "))
    cont+=1

###média moda e mediana
media=somadasnotas/cont
notas = [nota for nome, nota in aluno]
moda = statistics.mode(notas)
mediana = statistics.median(notas)
variancia=statistics.variance(notas)
#####
############aprovados e reprovados
for i in range(0, len(aluno)):
    if(aluno[i][1]>9.5):
        contaprovados+=1
        print("")
        aprovados.append(aluno[i])
    else:
        reprovados.append(aluno[i])
        contreprovados+=1

#################maior nota
for i in range(0, len(aluno)):
    if(aluno[i][1]>maior):
        maior=aluno[i][1]
        print("")

    if(aluno[i][1]<maior):
        menor=aluno[i][1]


##print(f"Aprovados: {aprovados}\nReprovados: {reprovados}")
print("")
print(f"Média da Turma: {media}")
print(f"Moda: {moda}")
print(f"Mediana: {mediana}")
print(f"Variância: {variancia}")
print("")
print(f"Maior nota: {maior}")
print(f"Menor nota: {menor}")
print(" "*50)

print(f"Lista de Alunos: ")
for i in range(0, len(aluno)):
    print(f"Nome: {aluno[i][0]} | Nota: {aluno[i][1]}")
print(" "*50)
print(f"Lista de Alunos Aprovados: ")
for i in range(0, len(aprovados)):
    print(f"Nome: {aprovados[i][0]} | Nota: {aprovados[i][1]}")
    if (len(aprovados) < 0):
        print("Ninguém Aprovou!!")

print(" "*50)
print(f"Lista de Alunos Reprovados: ")
for i in range(0, len(reprovados)):
    print(f"Nome: {reprovados[i][0]} | Nota: {reprovados[i][1]}")
    if(len(aprovados)<0):
        print("Ninguém reprovou!!")
print(" "*50)
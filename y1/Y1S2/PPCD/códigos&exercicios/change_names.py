import datetime
import random
# Função para gerar uma data aleatória entre duas datas
def gerar_data_aleatoria(data_inicio, data_fim):
    delta = data_fim - data_inicio  # Diferença entre as duas datas
    # Gerar um número aleatório de dias entre 0 e o total de dias no intervalo
    dias_aleatorios = random.randint(0, delta.days)
    minutos = random.randint(0, 1440)
    # Criar e retornar a data aleatória
    return data_inicio + datetime.timedelta(days=dias_aleatorios, minutes=minutos)

# Definindo a data de início e a data de fim
data_inicio = datetime.datetime(2004, 1, 1)
data_fim = datetime.datetime(2007, 12, 31)

import csv
students = []
p = [91, 92, 93, 96]
e = ['gmail.com', 'sal.ipg.pt','hotmail.com', 'ipg.pt']

with open('LCDIA_alunos.csv', newline='', encoding='utf-8') as csvfile:
    student_reader = csv.reader(csvfile, delimiter=',')
    for student in student_reader:
        print(student)
        phone = random.randint(1234567,7654321) + 10000000 * p[random.randint(0,3)]
        email = (student[1].split(' ')[0] + '@' + e[random.randint(0,3)]).lower()
        students.append([student[0][4:], student[1],
                         str(gerar_data_aleatoria(data_inicio, data_fim))[:-3],
                         phone, email])

print(students)

with open('LCDIA_alunos_out.csv', 'w', newline='', encoding='utf-8') as csvfile:
    student_writer = csv.writer(csvfile, delimiter=';')
    student_writer.writerow(['id', 'name', 'date of birth', 'phone'])
    student_writer.writerows(students)

# TODO
# 1) List students' first and last names in alphabetical order
# 2) List the first unique names in alphabetical order
# 2.1) List the last unique names in alphabetical order
# 3) For each first name list the surnames of that name
# 3.1) For each surname list the first names of that surname
# 4) List unique phone operators (2 first digits, add the name of the operator using a dictionary)
# 4.1) List unique email providers (right of '@')
# 5) Check for repeated emails
# 5.1) Check for repeated phones


def is_bissexto(ano):
    return ano % 4 == 0 and (ano % 100 != 0 or ano % 400 == 0)
    isit= int
ano = int(input("Digite um ano: "))
if is_bissexto(ano):
    print(f"{ano} é bissexto.")
    isit=1
else:
    print(f"{ano} não é bissexto.")
    isit=0


di=df=mi=mf=ai=af=dia=mes = int






print("Data de início: ")
di=int(input("Dia [1/31]: "))
mi=int(input("Mes [1/12]: "))
mi=mi-1
ai=int(input("Ano: "))

##print("Data de Fim: ")
##df=int(input("Dia [1/31]: "))
##mf=int(input("Mes [1/12]: "))
##af=int(input("Ano: "))

mc31d=[1, 3, 5, 7, 8, 10, 12]
mc31d=[4, 6, 9, 11]
dia=di

di=dia
df=dia+4

meses=["Janeiro","Fevereiro","Março","Abril","Maio", "Junho", "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro" ]

mesespt=["Janeiro","Fevereiro","Março","Abril","Maio", "Junho", "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro" ]
msesen=["January","February","March","April","May", "June", "July", "August", "September", "October", "November", "December" ]

if mi in [1, 3, 5, 7, 8, 10, 12]:
    if df>31:
        df=df-31
        if mi==12:
            mf=0

elif (mi in [4, 6, 9, 11]):

    if df > 30:
        df = df - 30
        if mi == 12:
            mf = mi

else :
    pass
    ##df=df-30
    ##mf=mesespt[mes-1]


print(mf)
print(mi)
if mi > mf:
    print(f"Semana de {di} de {meses[mi]}  a {df} de {meses[mf]} de {ano}")
    print(f"Week from {meses[mi]} {di}st to {meses[mf]} {df}th, {ano}")

elif(mi==mf):
    print(f"Semana de {di} de {meses[mi]}  a {df} de {meses[mf]} de {ano}")
    print(f"Week from {meses[mi]} {di}st to {meses[mf]} {df}th, {ano}")
else:
    if ai==af:
        print(f"Semana de {di} de {meses[mi]} de 2025 a {df} de {meses[mf]} de 2025")
        print(f"Week from {meses[mi]} {di}th, {ano} to {meses[mf]} {df}rd, {ano}")
    else:
        print(f"Semana de {di} de {meses[mi]} de 2025 a {df} de {meses[mf]} de 2025")
        print(f"Week from {meses[mi]} {di}th, {ano} to {meses[mf]} {df}rd, {ano}")






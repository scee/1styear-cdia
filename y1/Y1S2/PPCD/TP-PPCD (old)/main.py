from sys.file_reader import ler_dataset
from sys.data_analyzer import analisar_dados, gerar_graficos
from sys.rel_generator import DataSet

def mostrar_menu():
    print("\n--- MENU PRINCIPAL ---")
    print("1. Ver estatísticas")
    print("2. Gerar gráficos")
    print("3. Gerar relatório")
    print("4. Sair")

def main():
    dataset_path = 'datasets/financial_tweets.csv'  # atualiza com o nome correto do ficheiro
    df = ler_dataset(dataset_path)

    if df is None:
        print("Erro ao carregar o dataset. A sair...")
        return

    while True:
        mostrar_menu()
        opcao = input("Escolha uma opção: ")

        if opcao == '1':
            analisar_dados(df)

        elif opcao == '2':
            gerar_graficos(df)

        elif opcao == '3':
            rel = DataSet()
            rel.GeraRelatorio()

        elif opcao == '4':
            print("A sair...")
            break

        else:
            print("Opção inválida. Tenta novamente.")

if __name__ == "__main__":
    main()

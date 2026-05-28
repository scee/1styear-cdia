from scripts.classe_dataset import Dataset
from scripts.classe_relatorio import Relatorio


def main():
    # Caminho para o dataset
    caminho_dataset = "datasets/world_bank_indicators.csv"

    # Criação da instância do Dataset
    ds = Dataset(caminho_dataset)




    while True:
        print("\n=== Menu Principal ===")
        print("1. Analisar Dataset")
        print("2. Gerar Relatório")
        print("3. Sair")
        opcao = input("Escolha uma opção: ")

        if opcao == "1":
            ds.menu()

        elif opcao == "2":
            nomes_grupo = ["Ericleiton Mendes", "Larson Cumbana", "Beatriz Oliveira"]
            rel = Relatorio(caminho_dataset=caminho_dataset, nomes_autores=nomes_grupo)

            rel.gera_relatorio()

            conv = input("Deseja também converter para PDF? (s/n): ").lower()
            if conv == "s":
                rel.converter_pdf()

        elif opcao == "3":
            print("Programa encerrado.")
            break

        else:
            print("Opção inválida. Tente novamente.")


if __name__ == "__main__":
    main()

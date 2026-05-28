

def analisar_dados(df):
    print("\n--- Análise Exploratória do Dataset ---\n")
    print(f"Tipo de estrutura: {type(df)}")
    print(f"Número de linhas: {df.shape[0]}")
    print(f"Número de colunas: {df.shape[1]}")
    print("\nNomes das colunas:")
    print(df.columns.tolist())

    print("\nTipos de dados por coluna:")
    print(df.dtypes)

    print("\nQuantidade de valores nulos por coluna:")
    print(df.isnull().sum())

    print("\nExemplo de dados (primeiras 5 linhas):")
    print(df.head())

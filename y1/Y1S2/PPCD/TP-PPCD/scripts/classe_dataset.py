from audioop import minmax

import pandas as pd
import matplotlib.pyplot as plt
from tabulate import tabulate
import warnings
import os


pais_dict = {
    'ABW': 'Aruba',
    'AFE': '[NOME DESCONHECIDO: AFE]',
    'AFG': 'Afghanistan',
    'AFW': '[NOME DESCONHECIDO: AFW]',
    'AGO': 'Angola',
    'ALB': 'Albania',
    'AND': 'Andorra',
    'ARB': '[NOME DESCONHECIDO: ARB]',
    'ARE': 'United Arab Emirates',
    'ARM': 'Armenia',
    'ASM': 'American Samoa',
    'ATG': 'Antigua and Barbuda',
    'AUT': 'Austria',
    'AZE': 'Azerbaijan',
    'BDI': 'Burundi',
    'BEL': 'Belgium',
    'BEN': 'Benin',
    'BFA': 'Burkina Faso',
    'BGD': 'Bangladesh',
    'BGR': 'Bulgaria',
    'BHR': 'Bahrain',
    'BHS': 'Bahamas',
    'BIH': 'Bosnia and Herzegovina',
    'BLR': 'Belarus',
    'BLZ': 'Belize',
    'BMU': 'Bermuda',
    'BOL': 'Bolivia (Plurinational State of)',
    'BRB': 'Barbados',
    'BRN': 'Brunei Darussalam',
    'BTN': 'Bhutan',
    'BWA': 'Botswana',
    'CAF': 'Central African Republic',
    'CEB': '[NOME DESCONHECIDO: CEB]',
    'CHE': 'Switzerland',
    'CHI': '[NOME DESCONHECIDO: CHI]',
    'CHL': 'Chile',
    'CIV': "Côte d'Ivoire",
    'CMR': 'Cameroon',
    'COD': 'Congo, Democratic Republic of the',
    'COG': 'Congo',
    'COL': 'Colombia',
    'COM': 'Comoros',
    'CPV': 'Cabo Verde',
    'CRI': 'Costa Rica',
    'CSS': '[NOME DESCONHECIDO: CSS]',
    'CUB': 'Cuba',
    'CUW': 'Curaçao',
    'CYM': 'Cayman Islands',
    'CYP': 'Cyprus',
    'CZE': 'Czechia',
    'DJI': 'Djibouti',
    'DMA': 'Dominica',
    'DNK': 'Denmark',
    'DOM': 'Dominican Republic',
    'DZA': 'Algeria',
    'EAP': '[NOME DESCONHECIDO: EAP]',
    'EAR': '[NOME DESCONHECIDO: EAR]',
    'EAS': '[NOME DESCONHECIDO: EAS]',
    'ECA': '[NOME DESCONHECIDO: ECA]',
    'ECS': '[NOME DESCONHECIDO: ECS]',
    'ECU': 'Ecuador',
    'EMU': '[NOME DESCONHECIDO: EMU]',
    'ERI': 'Eritrea',
    'EST': 'Estonia',
    'ETH': 'Ethiopia',
    'EUU': '[NOME DESCONHECIDO: EUU]',
    'FCS': '[NOME DESCONHECIDO: FCS]',
    'FIN': 'Finland',
    'FJI': 'Fiji',
    'FRO': 'Faroe Islands',
    'FSM': 'Micronesia (Federated States of)',
    'GAB': 'Gabon',
    'GEO': 'Georgia',
    'GHA': 'Ghana',
    'GIB': 'Gibraltar',
    'GIN': 'Guinea',
    'GMB': 'Gambia',
    'GNB': 'Guinea-Bissau',
    'GNQ': 'Equatorial Guinea',
    'GRC': 'Greece',
    'GRD': 'Grenada',
    'GRL': 'Greenland',
    'GTM': 'Guatemala',
    'GUM': 'Guam',
    'GUY': 'Guyana',
    'HKG': 'Hong Kong',
    'HND': 'Honduras',
    'HPC': '[NOME DESCONHECIDO: HPC]',
    'HRV': 'Croatia',
    'HTI': 'Haiti',
    'HUN': 'Hungary',
    'IBD': '[NOME DESCONHECIDO: IBD]',
    'IBT': '[NOME DESCONHECIDO: IBT]',
    'IDA': '[NOME DESCONHECIDO: IDA]',
    'IDB': '[NOME DESCONHECIDO: IDB]',
    'IDN': 'Indonesia',
    'IDX': '[NOME DESCONHECIDO: IDX]',
    'IMN': 'Isle of Man',
    'IRL': 'Ireland',
    'IRN': 'Iran (Islamic Republic of)',
    'IRQ': 'Iraq',
    'ISL': 'Iceland',
    'ISR': 'Israel',
    'JAM': 'Jamaica',
    'JOR': 'Jordan',
    'KAZ': 'Kazakhstan',
    'KEN': 'Kenya',
    'KGZ': 'Kyrgyzstan',
    'KHM': 'Cambodia',
    'KIR': 'Kiribati',
    'KNA': 'Saint Kitts and Nevis',
    'KOR': 'Korea, Republic of',
    'KWT': 'Kuwait',
    'LAC': '[NOME DESCONHECIDO: LAC]',
    'LAO': "Lao People's Democratic Republic",
    'LBN': 'Lebanon',
    'LBR': 'Liberia',
    'LBY': 'Libya',
    'LCA': 'Saint Lucia',
    'LCN': '[NOME DESCONHECIDO: LCN]',
    'LDC': '[NOME DESCONHECIDO: LDC]',
    'LIE': 'Liechtenstein',
    'LKA': 'Sri Lanka',
    'LMY': '[NOME DESCONHECIDO: LMY]',
    'LSO': 'Lesotho',
    'LTE': '[NOME DESCONHECIDO: LTE]',
    'LTU': 'Lithuania',
    'LUX': 'Luxembourg',
    'LVA': 'Latvia',
    'MAC': 'Macao',
    'MAF': 'Saint Martin (French part)',
    'MAR': 'Morocco',
    'MCO': 'Monaco',
    'MDA': 'Moldova, Republic of',
    'MDG': 'Madagascar',
    'MDV': 'Maldives',
    'MEA': '[NOME DESCONHECIDO: MEA]',
    'MHL': 'Marshall Islands',
    'MIC': '[NOME DESCONHECIDO: MIC]',
    'MKD': 'North Macedonia',
    'MLI': 'Mali',
    'MLT': 'Malta',
    'MMR': 'Myanmar',
    'MNA': '[NOME DESCONHECIDO: MNA]',
    'MNE': 'Montenegro',
    'MNG': 'Mongolia',
    'MNP': 'Northern Mariana Islands',
    'MRT': 'Mauritania',
    'MUS': 'Mauritius',
    'MWI': 'Malawi',
    'MYS': 'Malaysia',
    'NAC': '[NOME DESCONHECIDO: NAC]',
    'NAM': 'Namibia',
    'NCL': 'New Caledonia',
    'NER': 'Niger',
    'NGA': 'Nigeria',
    'NIC': 'Nicaragua',
    'NLD': 'Netherlands',
    'NOR': 'Norway',
    'NPL': 'Nepal',
    'NRU': 'Nauru',
    'NZL': 'New Zealand',
    'OED': '[NOME DESCONHECIDO: OED]',
    'OMN': 'Oman',
    'OSS': '[NOME DESCONHECIDO: OSS]',
    'PAK': 'Pakistan',
    'PAN': 'Panama',
    'PER': 'Peru',
    'PHL': 'Philippines',
    'PLW': 'Palau',
    'PNG': 'Papua New Guinea',
    'POL': 'Poland',
    'PRE': '[NOME DESCONHECIDO: PRE]',
    'PRI': 'Puerto Rico',
    'PRK': "Korea, Democratic People's Republic of",
    'PRY': 'Paraguay',
    'PSE': 'Palestine, State of',
    'PSS': '[NOME DESCONHECIDO: PSS]',
    'PST': '[NOME DESCONHECIDO: PST]',
    'PYF': 'French Polynesia',
    'QAT': 'Qatar',
    'ROU': 'Romania',
    'RWA': 'Rwanda',
    'SAS': '[NOME DESCONHECIDO: SAS]',
    'SAU': 'Saudi Arabia',
    'SDN': 'Sudan',
    'SEN': 'Senegal',
    'SGP': 'Singapore',
    'SLB': 'Solomon Islands',
    'SLE': 'Sierra Leone',
    'SLV': 'El Salvador',
    'SMR': 'San Marino',
    'SOM': 'Somalia',
    'SRB': 'Serbia',
    'SSA': '[NOME DESCONHECIDO: SSA]',
    'SSD': 'South Sudan',
    'SSF': '[NOME DESCONHECIDO: SSF]',
    'SST': '[NOME DESCONHECIDO: SST]',
    'STP': 'Sao Tome and Principe',
    'SUR': 'Suriname',
    'SVK': 'Slovakia',
    'SVN': 'Slovenia',
    'SWE': 'Sweden',
    'SWZ': 'Eswatini',
    'SXM': 'Sint Maarten (Dutch part)',
    'SYC': 'Seychelles',
    'SYR': 'Syrian Arab Republic',
    'TCA': 'Turks and Caicos Islands',
    'TCD': 'Chad',
    'TEA': '[NOME DESCONHECIDO: TEA]',
    'TEC': '[NOME DESCONHECIDO: TEC]',
    'TGO': 'Togo',
    'THA': 'Thailand',
    'TJK': 'Tajikistan',
    'TKM': 'Turkmenistan',
    'TLA': '[NOME DESCONHECIDO: TLA]',
    'TLS': 'Timor-Leste',
    'TMN': '[NOME DESCONHECIDO: TMN]',
    'TON': 'Tonga',
    'TSA': '[NOME DESCONHECIDO: TSA]',
    'TSS': '[NOME DESCONHECIDO: TSS]',
    'TTO': 'Trinidad and Tobago',
    'TUN': 'Tunisia',
    'TUR': 'Turkey',
    'TUV': 'Tuvalu',
    'TZA': 'Tanzania, United Republic of',
    'UGA': 'Uganda',
    'UKR': 'Ukraine',
    'USA': 'United States of America',
    'URY': 'Uruguay',
    'UZB': 'Uzbekistan',
    'VCT': 'Saint Vincent and the Grenadines',
    'VEN': 'Venezuela (Bolivarian Republic of)',
    'VGB': 'Virgin Islands (British)',
    'VIR': 'Virgin Islands (U.S.)',
    'VNM': 'Viet Nam',
    'VUT': 'Vanuatu',
    'WLD': '[NOME DESCONHECIDO: WLD]',
    'WSM': 'Samoa',
    'XD': '[NOME DESCONHECIDO: XD]',
    'XKX': '[NOME DESCONHECIDO: XKX]',
    'XM': '[NOME DESCONHECIDO: XM]',
    'XN': '[NOME DESCONHECIDO: XN]',
    'XT': '[NOME DESCONHECIDO: XT]',
    'YEM': 'Yemen',
    'ZMB': 'Zambia',
    'ZWE': 'Zimbabwe'
}


class Dataset:
    def __init__(self, caminho_dataset):
        self.df = pd.read_csv(caminho_dataset)
        self.result_dir = "results"
        os.makedirs(self.result_dir, exist_ok=True)

    def ver_colunas(self):
        if self.df is None:
            print("Nenhum dataset carregado.")
            return

        tabela = []

        for i, col in enumerate(self.df.columns):
            tipo = self.df[col].dtype
            tipo_str = "Numérico" if pd.api.types.is_numeric_dtype(tipo) else "Texto"
            n_linhas = self.df[col].count()
            tabela.append([i, col, tipo_str, n_linhas])

        headers = ["Nº", "Coluna", "Tipo", "Linhas não nulas"]
        print("\n" + tabulate(tabela, headers=headers, tablefmt="grid"))
        print(f"\nTotal de colunas: {len(self.df.columns)}")

    def tipos_colunas(self):
        print("\nTipos de colunas:")
        print(self.df.dtypes)

    def colunas_nulas(self):
        print("\nValores nulos por coluna:")
        print(self.df.isnull().sum())

    def colunas_numericas(self):
        print("\nColunas numéricas:")
        colunas = self.df.select_dtypes(include='number').columns
        for i, col in enumerate(colunas, 1):
            print(f"{i}. {col}")

    def colunas_categoricas(self):
        print("\nColunas categóricas:")
        colunas = self.df.select_dtypes(include='object').columns
        for i, col in enumerate(colunas, 1):
            print(f"{i}. {col}")

    from tabulate import tabulate
    import matplotlib.pyplot as plt

    def filtrar_por_intervalo_de_anos(self, ano_inicio, ano_fim):
        if 'year' in self.df.columns:
            # Filtra o dataframe pelo intervalo de anos
            df_filtrado = self.df[(self.df['year'] >= ano_inicio) & (self.df['year'] <= ano_fim)]

            print(f"\n✅ Dados entre {ano_inicio} e {ano_fim}: {df_filtrado.shape[0]} linhas.")

            # Atualiza o dataframe interno
            self.df = df_filtrado

            # Estatísticas descritivas das colunas numéricas
            desc = self.df.describe()
            self.tabela_descritiva = desc  # Guardar para relatório
            tabela_desc = tabulate(desc, headers='keys', tablefmt='grid', showindex=True)
            print("\n📊 Estatísticas descritivas das colunas numéricas:")
            print(tabela_desc)

            # Listar países únicos tabulado (assumindo que há uma coluna 'country' ou similar)
            if 'country' in self.df.columns:
                paises_unicos = sorted(self.df['country'].dropna().unique())
                print("\n🌍 Países restantes após filtro:")
                print(tabulate([[p] for p in paises_unicos], headers=['País'], tablefmt='fancy_grid'))
            else:
                print("⚠️ A coluna 'country' não está presente no dataset.")

            # Identificar duas colunas numéricas com menos valores nulos para gráfico
            col_num = self.df.select_dtypes(include='number').columns
            if len(col_num) < 2:
                print("⚠️ Não há colunas numéricas suficientes para gerar gráficos.")
                self.menu()
                return

            # Contar nulos por coluna numérica e ordenar
            nulos_por_col = self.df[col_num].isnull().sum().sort_values()
            col_grafico = nulos_por_col.index[:2]  # Duas colunas com menos nulos

            # Gerar gráfico de linha para as duas colunas
            plt.figure(figsize=(10, 5))
            for col in col_grafico:
                plt.plot(self.df['year'], self.df[col], label=col)
            plt.xlabel('Ano')
            plt.ylabel('Valor')
            plt.title(f'Gráfico de linha das colunas: {col_grafico[0]} e {col_grafico[1]}')
            plt.legend()
            plt.grid(True)
            plt.show()

            self.menu()
        else:
            print("⚠️ A coluna 'year' não está presente no dataset.")

    def filtrar_por_paises(self, lista_paises):
        if 'country' in self.df.columns:
            # Ajustar maiúsculas/minúsculas para comparação (supondo dataset em minúsculas)
            lista_paises_minusculas = [pais.strip().lower() for pais in lista_paises]

            # Considera coluna em minúsculas para filtro (ajustar se seu dataset tiver diferente)
            df_filtrado = self.df[self.df['country'].str.lower().isin(lista_paises_minusculas)]

            print(f"\n✅ Dados dos países {lista_paises}: {df_filtrado.shape[0]} linhas.")
            self.df = df_filtrado

            # Estatísticas descritivas das colunas numéricas
            col_num = self.df.select_dtypes(include='number').columns
            descr = self.df[col_num].describe().round(2)
            print("\n📊 Estatísticas descritivas (numéricas):")
            print(tabulate(descr, headers='keys', tablefmt='fancy_grid'))
            self.ultima_descritiva = descr  # guarda para relatório

            # Tabela dos países restantes (únicos)
            paises_restantes = pd.DataFrame(self.df['country'].unique(), columns=['Países Restantes'])
            if paises_restantes.empty:
                print("\n⚠️ Nenhum país restante após filtro.")
            else:
                print("\n🌍 Países restantes após filtro:")
                print(tabulate(paises_restantes, headers='keys', tablefmt='fancy_grid', showindex=False))

            # Escolher as 2 colunas numéricas com menos valores nulos para gráfico de barras
            colunas_ordenadas = sorted(col_num, key=lambda x: self.df[x].isnull().sum())

            colunas_para_grafico = []
            for col in colunas_ordenadas:
                media_por_pais = self.df.groupby('country')[col].mean().dropna()
                if not media_por_pais.empty:
                    colunas_para_grafico.append(col)
                if len(colunas_para_grafico) == 2:
                    break

            # Gerar gráficos para as colunas selecionadas
            for col in colunas_para_grafico:
                media_por_pais = self.df.groupby('country')[col].mean().sort_values(ascending=False)
                plt.figure(figsize=(10, 5))
                media_por_pais.plot(kind='bar', color='skyblue')
                plt.title(f"Média de {col} por país")
                plt.ylabel(col)
                plt.xlabel('País')
                plt.xticks(rotation=45, ha='right')
                plt.tight_layout()
                plt.show()

            self.menu()
        else:
            print("⚠️ A coluna 'country' não está presente no dataset.")

    def filtrar_dados_nao_nulos(self, coluna):
        if coluna in self.df.columns:
            df_filtrado = self.df[self.df[coluna].notnull()]
            print(f"\n✅ Dados não nulos da coluna '{coluna}': {df_filtrado.shape[0]} linhas.")
            self.df = df_filtrado
            self.menu()
        else:
            print(f"⚠️ A coluna '{coluna}' não está presente no dataset.")

    import warnings
    import matplotlib.pyplot as plt

    def grafico_pizza(self, coluna, salvar=False, caminho=None):
        if coluna not in self.df.columns:
            print("Coluna inválida para gráfico.")
            return
        dados = self.df[coluna].value_counts().head(10)
        dados.plot.pie(autopct='%1.1f%%', startangle=90)
        plt.title(f"Distribuição de {coluna}")
        plt.ylabel("")
        with warnings.catch_warnings():
            warnings.simplefilter("ignore")
            plt.tight_layout()
        if salvar and caminho:
            plt.savefig(caminho)
        else:
            plt.show()
        plt.close()

    def grafico_barras(self, coluna, salvar=False, caminho=None):
        if coluna not in self.df.columns:
            print("Coluna inválida para gráfico.")
            return
        dados = self.df[coluna].value_counts().head(10)
        dados.plot.bar()
        plt.title(f"Top 10 valores em {coluna}")
        plt.xlabel(coluna)
        plt.ylabel("Frequência")
        plt.xticks(rotation=45)
        with warnings.catch_warnings():
            warnings.simplefilter("ignore")
            plt.tight_layout()
        if salvar and caminho:
            plt.savefig(caminho)
        else:
            plt.show()
        plt.close()

    def grafico_linha(self, coluna, agrupamento='country', salvar=False, caminho=None):
        if coluna not in self.df.columns or agrupamento not in self.df.columns:
            print("Coluna ou agrupamento inválido para gráfico.")
            return
        dados = self.df[[agrupamento, 'year', coluna]].dropna()
        dados_group = dados.groupby(['year', agrupamento])[coluna].mean().unstack()
        plt.figure(figsize=(14, 8))
        dados_group.plot.line()
        plt.title(f"Evolução de {coluna} por {agrupamento}")
        plt.xlabel("Ano")
        plt.ylabel(coluna)
        plt.legend(loc='upper right', fontsize='small')
        with warnings.catch_warnings():
            warnings.simplefilter("ignore")
            plt.tight_layout()
        if salvar and caminho:
            plt.savefig(caminho)
        else:
            plt.show()
        plt.close()

    # --- Função para gerar todos os gráficos automaticamente e salvar imagens ---
    def gera_todos_graficos(self, top_n=5):
        pasta_graficos = 'results/graphs'
        os.makedirs(pasta_graficos, exist_ok=True)

        # Selecionar colunas com dados não nulos
        colunas_possiveis = self.df.columns[self.df.notnull().sum() > 0]
        colunas_nao_nulas = self.df[colunas_possiveis].notnull().sum().sort_values(ascending=False)
        colunas_sugeridas = colunas_nao_nulas.head(top_n).index.tolist()

        caminhos_graficos = []  # para inserir no relatório

        for coluna in colunas_sugeridas:
            try:
                # Colunas categóricas (strings, categorias)
                if self.df[coluna].dtype == 'object' or self.df[coluna].dtype.name == 'category':
                    caminho = os.path.join(pasta_graficos, f'pizza_{coluna}.png')
                    self.grafico_pizza(coluna, salvar=True, caminho=caminho)
                    caminhos_graficos.append((f'Pizza - {coluna}', caminho))

                    caminho = os.path.join(pasta_graficos, f'barras_{coluna}.png')
                    self.grafico_barras(coluna, salvar=True, caminho=caminho)
                    caminhos_graficos.append((f'Barras - {coluna}', caminho))

                else:
                    # Para colunas numéricas, geramos gráficos de linha (se existir 'country' e 'year')
                    if 'country' in self.df.columns and 'year' in self.df.columns:
                        caminho = os.path.join(pasta_graficos, f'linha_{coluna}_country.png')
                        self.grafico_linha(coluna, agrupamento='country', salvar=True, caminho=caminho)
                        caminhos_graficos.append((f'Linha (Country) - {coluna}', caminho))

                        caminho = os.path.join(pasta_graficos, f'linha_{coluna}_year.png')
                        self.grafico_linha(coluna, agrupamento='year', salvar=True, caminho=caminho)
                        caminhos_graficos.append((f'Linha (Year) - {coluna}', caminho))

            except Exception as e:
                print(f"Erro ao gerar gráfico para {coluna}: {e}")

        return caminhos_graficos



    def escolher_tipo_de_grafico(self):
        print("\nEscolha o tipo de gráfico:")
        print("1. Gráfico de Pizza")
        print("2. Gráfico de Barras")
        print("3. Gráfico de Linha")
        escolha = input("Escolha uma opção (1-3): ")

        print("\nColunas mais informativas (menos nulos):")
        colunas_nao_nulas = self.df.notnull().sum().sort_values(ascending=False)
        colunas_sugeridas = colunas_nao_nulas.head(10).index.tolist()
        for i, col in enumerate(colunas_sugeridas, 1):
            print(f"{i}. {col}")

        entrada = input("Escolha a coluna pelo número acima ou digite o nome completo: ")
        if entrada.isdigit() and 1 <= int(entrada) <= len(colunas_sugeridas):
            coluna = colunas_sugeridas[int(entrada) - 1]
        else:
            coluna = entrada.strip()

        if coluna not in self.df.columns:
            print("Coluna inválida. Verifique o nome e tente novamente.")
            return

        if escolha == '1':
            self.grafico_pizza(coluna)
        elif escolha == '2':
            self.grafico_barras(coluna)
        elif escolha == '3':
            agrupamento = input("Deseja agrupar por país ou ano? (country/year): ").strip().lower()
            if agrupamento not in ['country', 'year']:
                print("Agrupamento inválido. Usando 'country' como padrão.")
                agrupamento = 'country'
            self.grafico_linha(coluna, agrupamento)
        else:
            print("Opção de gráfico inválida!")

    def listar_paises(self):
        if 'country' in self.df.columns:
            paises_unicos = self.df['country'].dropna().unique()
            paises_completos = []

            for codigo in paises_unicos:
                nome_pais = pais_dict.get(codigo.upper(), codigo)
                paises_completos.append(nome_pais)

            paises_completos = sorted(set(paises_completos))
            print("\nLista de países com nomes completos:")
            for i, pais in enumerate(paises_completos, 1):
                print(f"{i}. {pais}")
        else:
            print("⚠️ A coluna 'country' não está presente no dataset.")

    def mostrar_conteudo_coluna(self):
        print("\nDigite o nome da coluna que deseja visualizar:")
        coluna = input("Nome da coluna: ").strip()

        if coluna in self.df.columns:
            print(f"\nConteúdo completo da coluna '{coluna}':")
            print(self.df[coluna].to_string(index=False))
        else:
            print(f"⚠️ A coluna '{coluna}' não existe no dataset.")

    def menu(self):
        print("\n***** MENU *****")
        print("1. Ver colunas")
        print("2. Filtrar por intervalo de anos")
        print("3. Filtrar por países")
        print("4. Filtrar dados não nulos")
        print("5. Gerar gráfico")
        print("6. Listar países com nomes completos")
        print("7. Mostrar conteúdo de uma coluna")
        print("8. Sair")
        opcao = input("Escolha uma opção: ")

        if opcao == '1':
            self.ver_colunas()
        elif opcao == '2':
            ano_inicio = self.df["year"].min()
            ano_fim = self.df["year"].max()


            ano_inicio = int(input(f"Ano inicial (min: {ano_inicio}) : "))
            ano_fim = int(input(f"Ano final ( max: {ano_fim} ): "))




            self.filtrar_por_intervalo_de_anos(ano_inicio, ano_fim)
        elif opcao == '3':
            paises = input("Digite os países (códigos) separados por vírgula: ").split(',')
            self.filtrar_por_paises([pais.strip().upper() for pais in paises])
        elif opcao == '4':
            coluna = input("Digite o nome da coluna para filtrar dados não nulos: ")
            self.filtrar_dados_nao_nulos(coluna)
        elif opcao == '5':
            self.escolher_tipo_de_grafico()
        elif opcao == '6':
            self.listar_paises()
        elif opcao == '7':
            self.mostrar_conteudo_coluna()
        elif opcao == '8':
            print("Saindo...")
            exit()
        else:
            print("⚠️ Opção inválida!")
            self.menu()
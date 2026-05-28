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

# classe_dataset.py

import os
import pandas as pd
import matplotlib.pyplot as plt
from tabulate import tabulate


import pandas as pd
import matplotlib.pyplot as plt
from tabulate import tabulate


class Dataset:
    def __init__(self, filename=None):
        self.__df = None
        if filename:
            self.load_dataset(filename)

    # 1. Ler dataset
    def load_dataset(self, filename):
        self.__df = pd.read_csv(filename)

    # 2. Filtrar dados (exemplo: por condição)
    def filter_rows(self, condition_func):
        """Filtra linhas usando uma função que retorna boolean"""
        filtered_df = self.__df[condition_func(self.__df)]
        return filtered_df.copy()

    # 3. Gravar dataset filtrado
    def save_filtered(self, df_filtered, filename):
        df_filtered.to_csv(filename, index=False)

    # 4. Devolver dimensão do dataset
    def get_shape(self):
        return self.__df.shape  # tupla (linhas, colunas)

    # 5. Obter colunas, tipos, e valores preenchidos (não nulos)
    def get_columns_info(self):
        info = {}
        for col in self.__df.columns:
            info[col] = {
                'type': str(self.__df[col].dtype),
                'non_null_count': self.__df[col].count()
            }
        return info

    # 6. Valores distintos numa coluna
    def unique_values(self, column):
        if column in self.__df.columns:
            return self.__df[column].dropna().unique().tolist()
        else:
            return []

    # 7. Estatísticas descritivas completas
    def describe(self):
        desc = self.__df.describe(include='all').to_dict()
        return desc

    # 8. Contagem de valores não nulos por coluna
    def count_values(self):
        return self.__df.count().to_dict()

    # 9. Soma por coluna numérica
    def sum_columns(self):
        return self.__df.select_dtypes(include='number').sum().to_dict()

    # 10. Min por coluna numérica
    def min_columns(self):
        return self.__df.select_dtypes(include='number').min().to_dict()

    # 11. Max por coluna numérica
    def max_columns(self):
        return self.__df.select_dtypes(include='number').max().to_dict()

    # 12. Média por coluna numérica
    def mean_columns(self):
        return self.__df.select_dtypes(include='number').mean().to_dict()

    # 13. Agrupamento com funções básicas
    def groupby_agg(self, group_cols, agg_col, agg_funcs):
        """
        group_cols: list de colunas para agrupar
        agg_col: coluna para agregar
        agg_funcs: lista de funções agregadoras ('sum', 'mean', 'median', 'min', 'max', 'count', 'size', 'std', 'var', 'first', 'last', 'nunique')
        """
        grouped = self.__df.groupby(group_cols)[agg_col].agg(agg_funcs).reset_index()
        return grouped

    # 14. Agrupar por várias colunas e somar (exemplo prático)
    def groupby_sum(self, group_cols, sum_col):
        result = self.__df.groupby(group_cols)[sum_col].sum().reset_index()
        return result

    # 15. Gráfico pizza para coluna categórica
    def plot_pie(self, column, title=None, save_path=None):
        counts = self.__df[column].value_counts()
        counts.plot.pie(autopct='%1.1f%%')
        plt.title(title or f'Pie chart of {column}', fontweight='bold', fontsize=14)
        plt.ylabel('')
        if save_path:
            os.makedirs("results/graphs", exist_ok=True)
            full_path = os.path.join("results/graphs", save_path)
            plt.savefig(full_path, bbox_inches='tight')
            print(f"Gráfico salvo em {full_path}")
        plt.show()
        plt.close()

    def plot_bar(self, x_col, y_col=None, agg_func='count', title=None, save_path=None):
        if y_col:
            df_plot = self.__df.groupby(x_col)[y_col].agg(agg_func).sort_values(ascending=False)
        else:
            df_plot = self.__df[x_col].value_counts().sort_values(ascending=False)
        df_plot.plot.bar()
        plt.title(title or f'Bar chart of {x_col}', fontweight='bold', fontsize=14)
        if save_path:
            os.makedirs("results/graphs", exist_ok=True)
            full_path = os.path.join("results/graphs", save_path)
            plt.savefig(full_path, bbox_inches='tight')
            print(f"Gráfico salvo em {full_path}")
        plt.show()
        plt.close()

    def plot_line(self, x_col, y_col, title=None, save_path=None):
        df_sorted = self.__df.sort_values(by=x_col)
        plt.plot(df_sorted[x_col], df_sorted[y_col])
        plt.title(title or f'Line chart of {y_col} over {x_col}', fontweight='bold', fontsize=14)
        plt.xlabel(x_col)
        plt.ylabel(y_col)
        if save_path:
            os.makedirs("results/graphs", exist_ok=True)
            full_path = os.path.join("results/graphs", save_path)
            plt.savefig(full_path, bbox_inches='tight')
            print(f"Gráfico salvo em {full_path}")
        plt.show()
        plt.close()

    def plot_histogram(self, column, bins=10, title=None, save_path=None):
        self.__df[column].plot.hist(bins=bins)
        plt.title(title or f'Histogram of {column}', fontweight='bold', fontsize=14)
        plt.xlabel(column)
        if save_path:
            os.makedirs("results/graphs", exist_ok=True)
            full_path = os.path.join("results/graphs", save_path)
            plt.savefig(full_path, bbox_inches='tight')
            print(f"Gráfico salvo em {full_path}")
        plt.show()
        plt.close()

    # 19. Número total de linhas
    def row_count(self):
        return len(self.__df)

    # 20. Número total de colunas
    def column_count(self):
        return len(self.__df.columns)

    def menu(self):
        while True:
            print("\n=== MENU Dataset ===")
            print("1 - Carregar dataset")
            print("2 - Mostrar dimensão")
            print("3 - Mostrar info colunas")
            print("4 - Mostrar valores distintos de uma coluna")
            print("5 - Mostrar estatísticas descritivas")
            print("6 - Mostrar contagens por coluna")
            print("7 - Mostrar somas por coluna numérica")
            print("8 - Mostrar mínimos por coluna numérica")
            print("9 - Mostrar máximos por coluna numérica")
            print("10 - Mostrar médias por coluna numérica")
            print("11 - Agrupar por colunas e agregar")
            print("12 - Agrupar por colunas e somar")
            print("13 - Filtrar linhas (exemplo)")
            print("14 - Gráfico pizza")
            print("15 - Gráfico barras")
            print("16 - Gráfico linhas")
            print("17 - Gráfico histograma")
            print("18 - Guardar dataset filtrado")
            print("19 - Número total de linhas")
            print("20 - Número total de colunas")
            print("0 - Sair")

            opcao = input("Escolha uma opção: ").strip()

            if opcao == "0":
                print("A sair...")
                break
            elif opcao == "1":
                fname = input("Nome do ficheiro CSV: ")
                self.load_dataset(fname)
                print("Dataset carregado.")
            elif opcao == "2":
                shape = self.get_shape()
                print(tabulate([["Linhas", shape[0]], ["Colunas", shape[1]]], headers=["Dimensão", "Quantidade"],
                               tablefmt="fancy_grid"))
            elif opcao == "3":
                info = self.get_columns_info()
                table = []
                for col, data in info.items():
                    table.append([col, data['type'], data['non_null_count']])
                print(tabulate(table, headers=["Coluna", "Tipo", "Valores Preenchidos"], tablefmt="fancy_grid"))
            elif opcao == "4":
                col = input("Nome da coluna para valores distintos: ")
                valores = self.unique_values(col)
                table = [[v] for v in valores]
                print(tabulate(table, headers=[f"Valores distintos em {col}"], tablefmt="fancy_grid"))
            elif opcao == "5":
                desc = self.describe()
                for col, stats in desc.items():
                    print(f"\nColuna: {col}")
                    table = [[stat, val] for stat, val in stats.items()]
                    print(tabulate(table, headers=["Estatística", "Valor"], tablefmt="fancy_grid"))
            elif opcao == "6":
                counts = self.count_values()
                table = [[col, count] for col, count in counts.items()]
                print(tabulate(table, headers=["Coluna", "Contagem de valores não nulos"], tablefmt="fancy_grid"))
            elif opcao == "7":
                sums = self.sum_columns()
                table = [[col, val] for col, val in sums.items()]
                print(tabulate(table, headers=["Coluna Numérica", "Soma"], tablefmt="fancy_grid"))
            elif opcao == "8":
                mins = self.min_columns()
                table = [[col, val] for col, val in mins.items()]
                print(tabulate(table, headers=["Coluna Numérica", "Mínimo"], tablefmt="fancy_grid"))
            elif opcao == "9":
                maxs = self.max_columns()
                table = [[col, val] for col, val in maxs.items()]
                print(tabulate(table, headers=["Coluna Numérica", "Máximo"], tablefmt="fancy_grid"))
            elif opcao == "10":
                means = self.mean_columns()
                table = [[col, val] for col, val in means.items()]
                print(tabulate(table, headers=["Coluna Numérica", "Média"], tablefmt="fancy_grid"))
            elif opcao == "11":
                cols = input("Colunas para agrupar (separadas por vírgula): ").split(',')
                cols = [c.strip() for c in cols if c.strip()]
                agg_col = input("Coluna para agregar: ")
                funcs = input("Funções de agregação (ex: sum,mean,min,max): ").split(',')
                funcs = [f.strip() for f in funcs if f.strip()]
                result = self.groupby_agg(cols, agg_col, funcs)
                print(tabulate(result.values, headers=result.columns, tablefmt="fancy_grid"))
            elif opcao == "12":
                cols = input("Colunas para agrupar (separadas por vírgula): ").split(',')
                cols = [c.strip() for c in cols if c.strip()]
                sum_col = input("Coluna para somar: ")
                result = self.groupby_sum(cols, sum_col)
                print(tabulate(result.values, headers=result.columns, tablefmt="fancy_grid"))
            elif opcao == "13":
                print("Filtrar linhas (exemplo): filtrar linhas onde valor em coluna X é maior que valor Y")
                col = input("Coluna para condição: ")
                try:
                    val = float(input("Valor mínimo: "))
                except:
                    print("Valor inválido")
                    continue
                filtered = self.filter_rows(lambda df: df[col] > val)
                print(f"Linhas filtradas: {len(filtered)}")
                print(filtered.head())
            elif opcao == "14":
                col = input("Coluna categórica para gráfico pizza: ")
                title = input("Título do gráfico (opcional): ").strip() or None
                save_path = input(
                    "Salvar imagem? Informe nome do arquivo (ex: pizza.png) ou deixe vazio: ").strip() or None
                if save_path and not save_path.startswith("results/graphs/"):
                    # salva automaticamente na pasta results/graphs
                    save_path = os.path.basename(save_path)
                self.plot_pie(col, title=title, save_path=save_path)
            elif opcao == "15":
                x_col = input("Coluna para eixo X (categórica): ")
                y_col = input("Coluna para agregação (numérica) ou deixe vazio para contagem: ").strip() or None
                agg_func = 'count'
                if y_col:
                    agg_func = input("Função de agregação (sum,mean,min,max,count): ").strip().lower() or 'count'
                title = input("Título do gráfico (opcional): ").strip() or None
                save_path = input(
                    "Salvar imagem? Informe nome do arquivo (ex: bar.png) ou deixe vazio: ").strip() or None
                if save_path and not save_path.startswith("results/graphs/"):
                    save_path = os.path.basename(save_path)
                self.plot_bar(x_col, y_col=y_col, agg_func=agg_func, title=title, save_path=save_path)
            elif opcao == "16":
                x_col = input("Coluna para eixo X (ex: datas): ")
                y_col = input("Coluna numérica para eixo Y: ")
                title = input("Título do gráfico (opcional): ").strip() or None
                save_path = input(
                    "Salvar imagem? Informe nome do arquivo (ex: line.png) ou deixe vazio: ").strip() or None
                if save_path and not save_path.startswith("results/graphs/"):
                    save_path = os.path.basename(save_path)
                self.plot_line(x_col, y_col, title=title, save_path=save_path)
            elif opcao == "17":
                col = input("Coluna numérica para histograma: ")
                try:
                    bins = int(input("Número de bins (padrão 10): ") or 10)
                except:
                    bins = 10
                title = input("Título do gráfico (opcional): ").strip() or None
                save_path = input(
                    "Salvar imagem? Informe nome do arquivo (ex: hist.png) ou deixe vazio: ").strip() or None
                if save_path and not save_path.startswith("results/graphs/"):
                    save_path = os.path.basename(save_path)
                self.plot_histogram(col, bins=bins, title=title, save_path=save_path)
            elif opcao == "18":
                fname = input("Nome do ficheiro para salvar dataset atual: ")
                self.__df.to_csv(fname, index=False)
                print("Dataset salvo.")
            elif opcao == "19":
                print(f"Número total de linhas: {self.row_count()}")
            elif opcao == "20":
                print(f"Número total de colunas: {self.column_count()}")
            else:
                print("Opção inválida, tente novamente.")

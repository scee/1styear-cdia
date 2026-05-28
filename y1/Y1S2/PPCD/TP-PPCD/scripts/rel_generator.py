import docx
import datetime
import os
from docx.shared import Inches

class DataSet:
    def __init__(self, nome='relatorio_financeiro'):
        self.nome = nome
        self.ficheiro = None

    def AdicionaSecaoGraficos(self, w):
        w.add_heading("Gráficos", 0)

        w.add_heading("Distribuição de Fontes de Tweets", level=1)
        w.add_picture("results/grafico_fontes.png", width=Inches(5))

        w.add_heading("Contas Verificadas vs Não Verificadas", level=1)
        w.add_picture("results/grafico_verificados.png", width=Inches(5))

        w.add_heading("Empresas Mais Mencionadas", level=1)
        w.add_picture("results/grafico_empresas.png", width=Inches(5))

    def AdicionaSecaoConclusao(self, w):
        w.add_heading("Conclusões", 0)
        w.add_paragraph("Este relatório apresenta uma análise de dados de tweets relacionados com finanças.")
        w.add_paragraph("Dificuldades encontradas incluíram a limpeza de texto e o parsing de múltiplos símbolos/empresas.")
        w.add_paragraph("Foi possível aplicar técnicas de visualização de dados e gerar gráficos automaticamente.")
        w.add_paragraph("O trabalho demonstrou a importância de estruturação e tratamento de dados.")
        w.add_paragraph("Melhoramentos futuros incluem análise de sentimento e cruzamento com dados de mercado financeiro.")

    def GeraRelatorio(self):
        w = docx.Document()
        w.add_heading("Relatório - Análise de Dados Financeiros do Twitter", 0)
        w.add_paragraph("Este documento apresenta visualizações geradas a partir de dados do Twitter sobre empresas e finanças.")
        self.AdicionaSecaoGraficos(w)
        self.AdicionaSecaoConclusao(w)
        data = str(datetime.datetime.now()).replace(':', '_').replace(' ', '_')
        self.ficheiro = f"results/{data}_{self.nome}.docx"
        w.save(self.ficheiro)
        print(f"Relatório gerado: {self.ficheiro}")

    def ConvertPDF(self, nome_ficheiro=None):
        from docx2pdf import convert
        if nome_ficheiro is None:
            nome_ficheiro = self.ficheiro
        if nome_ficheiro and os.path.exists(nome_ficheiro):
            convert(nome_ficheiro)
            print("Relatório convertido para PDF.")
        else:
            print("Ficheiro não encontrado para conversão.")

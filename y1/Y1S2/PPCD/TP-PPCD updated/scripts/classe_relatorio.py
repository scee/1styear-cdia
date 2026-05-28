from docx import Document
from docx.shared import Inches
from docx2pdf import convert
import datetime
import os

from scripts.classe_dataset import Dataset

class Relatorio:
    def __init__(self, caminho_dataset=None, nomes_autores=None):
        self.dataset = Dataset(caminho_dataset) if caminho_dataset else None
        self.nomes_autores = nomes_autores if nomes_autores else []
        self.ficheiro = None
        self.result_dir = "results"
        self.pasta_tabelas = os.path.join(self.result_dir, "tabelas")
        self.pasta_graficos = os.path.join(self.result_dir, "graficos")
        os.makedirs(self.result_dir, exist_ok=True)
        os.makedirs(self.pasta_tabelas, exist_ok=True)
        os.makedirs(self.pasta_graficos, exist_ok=True)


    def gerar_imagens_analise(self):
        if not self.dataset:
            print("[!] Dataset não foi inicializado.")
            return

        # Salvar estatísticas descritivas
        desc = self.dataset.df.describe().round(2)
        desc.to_csv(os.path.join(self.pasta_tabelas, "estatisticas_descritivas.csv"))

        # Salvar tipos de colunas
        tipos = self.dataset.df.dtypes.to_frame("Tipo")
        tipos.to_csv(os.path.join(self.pasta_tabelas, "tipos_colunas.csv"))

        # Salvar colunas com nulos
        nulos = self.dataset.df.isnull().sum()
        nulos.to_csv(os.path.join(self.pasta_tabelas, "valores_nulos.csv"))

        # Salvar gráficos (dentro de results/graficos)
        self.dataset.gera_todos_graficos(top_n=5, pasta_saida=self.pasta_graficos)

        print("✅ Imagens e tabelas geradas para o relatório.")

    def adiciona_secao_introducao(self, w):
        w.add_heading("Introdução", 0)
        texto = (
            "Este relatório tem como objetivo apresentar uma análise de dados "
            "baseada nos Indicadores de Desenvolvimento Mundial do World Bank. "
            "Foram exploradas e visualizadas várias métricas relevantes para compreender "
            "a evolução de diferentes países ao longo do tempo."
        )
        w.add_paragraph(texto)

        if self.nomes_autores:
            autores = ", ".join(self.nomes_autores)
            w.add_paragraph(f"Autores: {autores}")

    def adiciona_secao_graficos(self, w):
        w.add_heading("Visualizações e Gráficos", 0)
        w.add_paragraph("Durante a análise, foram gerados diversos gráficos para facilitar a compreensão dos dados:")

        w.add_heading("Gráfico de Pizza", 1)
        w.add_paragraph("Distribuição percentual de categorias específicas ao longo dos países ou anos selecionados.")

        w.add_heading("Gráfico de Barras", 1)
        w.add_paragraph("Comparação de valores médios por país ou por período.")

        w.add_heading("Gráfico de Linhas", 1)
        w.add_paragraph("Evolução temporal dos indicadores selecionados para os países analisados.")

        w.add_paragraph("Os gráficos encontram-se guardados na pasta 'results/graficos' e alguns deles são inseridos abaixo:")

        for ficheiro in sorted(os.listdir(self.pasta_graficos)):
            if ficheiro.endswith(".png"):
                caminho = os.path.join(self.pasta_graficos, ficheiro)
                nome_legivel = ficheiro.replace("_", " ").replace(".png", "").capitalize()
                w.add_paragraph(nome_legivel)
                try:
                    w.add_picture(caminho, width=Inches(5.5))
                except Exception as e:
                    print(f"[!] Erro ao adicionar imagem {ficheiro}: {e}")

    def adiciona_secao_conclusao(self, w):
        w.add_heading("Conclusões", 0)
        w.add_paragraph(
            "O trabalho permitiu aprofundar conhecimentos sobre análise de dados e visualização com Python."
        )
        w.add_paragraph(
            "Foram analisados padrões temporais e comparações entre países com base em indicadores numéricos."
        )
        w.add_paragraph("Dificuldades incluíram a limpeza dos dados e a gestão de valores em falta.")
        w.add_paragraph("Aprendeu-se a organizar um projeto em módulos e a gerar relatórios automaticamente.")
        w.add_paragraph("Melhoramentos futuros podem incluir mais interatividade, dashboards e previsão de tendências.")

    def gera_relatorio(self):
        if not self.dataset:
            print("[!] Dataset não foi carregado.")
            return

        self.gerar_imagens_analise()

        doc = Document()
        self.adiciona_secao_introducao(doc)
        self.adiciona_secao_graficos(doc)
        self.adiciona_secao_conclusao(doc)

        timestamp = datetime.datetime.now().strftime("%Y-%m-%d_%H-%M-%S")
        self.ficheiro = f"relatorio_{timestamp}.docx"
        caminho_docx = os.path.join(self.result_dir, self.ficheiro)
        doc.save(caminho_docx)

        print(f"\n📄 Relatório guardado em: {caminho_docx}")
        os.system(f'start "" "{caminho_docx}"')  # Para Windows

    def converter_pdf(self, nome_ficheiro=None):
        if nome_ficheiro is None:
            nome_ficheiro = self.ficheiro

        if nome_ficheiro and nome_ficheiro.endswith(".docx"):
            caminho_docx = os.path.join(self.result_dir, nome_ficheiro)
            caminho_pdf = caminho_docx.replace(".docx", ".pdf")
            if os.path.exists(caminho_docx):
                convert(caminho_docx, caminho_pdf)
                print(f"✅ PDF criado com sucesso: {caminho_pdf}")
            else:
                print(f"[!] Ficheiro DOCX não encontrado: {caminho_docx}")
        else:
            print("[!] Ficheiro inválido ou não definido.")

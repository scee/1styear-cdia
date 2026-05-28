from scripts import rel_generator

if __name__ == "__main__":
    relatorio = rel_generator.DataSet()
    relatorio.GeraRelatorio()
    relatorio.ConvertPDF()

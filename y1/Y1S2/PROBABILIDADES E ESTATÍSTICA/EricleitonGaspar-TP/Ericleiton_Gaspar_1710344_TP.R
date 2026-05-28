#############################################################################

		#          Trabalho prático 		#
 
############################################################################
# Dados da amostra
amostra <- c(8.3, 7.9, 8.1, 8.5, 8.2, 7.8, 8.0, 8.4, 8.1, 8.3)

# Cálculo da média e do desvio padrão da amostra
media <- mean(amostra)
desvio <- sd(amostra)
n <- length(amostra)

# Definição do nível de confiança (95%)
n_confianca <- 0.95
alpha <- 1 - n_confianca

# Cálculo do valor crítico da t de Student
valor_no_ponto <- qt(1 - alpha/2, df = n - 1)

# Cálculo do erro padrão da média
erro_padrao <- desvio / sqrt(n)

# Cálculo do intervalo de confiança
limite_inferior <- media - valor_no_ponto * erro_padrao
limite_superior <- media + valor_no_ponto * erro_padrao

# Output do intervalo
cat("Intervalo de confiança: [", round(limite_inferior, 3), ",", round(limite_superior, 3), "]\n")

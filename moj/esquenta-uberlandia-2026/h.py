entrada = input().split(" ")

finalizados = set()
dicionario = {}
soma = 0

for i in range(int(entrada[1])+1):
	dicionario[i] = []

for i in range(int(entrada[0])):
	exercicios = input().split(" ")
	# print(exercicios)
	if (int(exercicios[2]) == 1 and int(exercicios[0]) not in finalizados):
		finalizados.add(int(exercicios[0]))
		dicionario[int(exercicios[0])].append(int(exercicios[1]))
	elif (int(exercicios[0]) not in finalizados):
		dicionario[int(exercicios[0])].append(20)

for i in finalizados:
	soma += sum(dicionario[i])

# print(dicionario)
print(len(finalizados), soma)

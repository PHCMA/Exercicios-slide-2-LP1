n1 = int(input('Escreva n1: '))
n2 = int(input('Escreva n2: '))
if n1 > n2:
    for i in range(n2, n1 + 1):
        print(i)
if n1 < n2:
    for j in range(n1, n2 + 1):
        print(j)
if n1 == n2:
    print(n1)

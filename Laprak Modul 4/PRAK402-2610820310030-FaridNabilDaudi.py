batas = int(input())
for angka in range(1, batas + 1):
        if angka % 2 != 0:
            print(angka, end=" ")
print()

for angka in range(batas, 1, -1):
        if angka % 2 == 0:
            print(angka, end=" ")
print()
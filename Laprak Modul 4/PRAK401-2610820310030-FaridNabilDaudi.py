kelipatan,simbol = input().split()
kelipatan = int(kelipatan)

if kelipatan <= 0:
    print("Kelipatan harus lebih dari 0")
else:
    for angka in range(1, 51):
        if angka % kelipatan == 0:
                print(simbol, end=" ")
        else:
                print(angka, end=" ")
    print()
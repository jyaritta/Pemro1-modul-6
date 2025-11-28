a = input()
b = input()

if len(a) != len(b):
    print("Panjang kalimat berbeda, pesan palsu")
else:
    bintang = 0
    pagar = 0
    hasil = ""
    
    for i in range(len(a)):
        if a[i] == ' ' and b[i] == ' ':
            hasil += ' '
        elif a[i] == b[i]:
            hasil += "*"
            bintang += 1
        else:
            hasil += "#"
            pagar += 1
            
    print(hasil)
    print(f"* = {bintang}")
    print(f"# = {pagar}")
    
    if bintang >= pagar:
        print("Pesan Asli")
    else:
        print("Pesan Palsu")
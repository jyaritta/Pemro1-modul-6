#include <stdio.h>
#include <string.h>

int main() {
    char a[200], b[200], hasil[200];
    int bintang = 0, pagar = 0, len;
    fgets(a, sizeof(a), stdin);
    fgets(b, sizeof(b), stdin);
    a[strcspn(a, "\n")] = '\0';
    b[strcspn(b, "\n")] = '\0';

    len = strlen(a);
    if(len != strlen(b)) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
        return 0;
    }
    
    for(int i=0; i<len; i++) {
        if(a[i] == ' ' && b[i] == ' '){
            hasil[i] = ' ';
            continue; 
        } if(a[i] == b[i]){
            hasil[i] = '*';
            bintang++;
        } else {
            hasil[i] = '#';
            pagar++;
        }
    }
    hasil[len] = '\0';

    printf("%s\n", hasil);
    printf("* = %d\n", bintang);
    printf("# = %d\n", pagar);

    if(bintang >= pagar){
        printf("Pesan Asli\n");
    } else {
        printf("Pesan Palsu\n");
    }
    return 0;
}
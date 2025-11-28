#include <stdio.h>

int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    int batas = r*c;
    char m[batas][5];
    for(int i=0; i<r ;i++){
        for(int j=0; j<c; j++){
            scanf(" %s", &m[i*c + j]);
        }
    }
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%s ", m[i*c + j]);
        }
        printf("\n");
    }
    return 0;
}
#include <stdio.h>

int main(){
    int banyak;
    scanf("%d", &banyak);

    int a[banyak];
    for(int i=0; i<banyak; i++){
        scanf("%d",&a[i]);
    }

    for(int i=0;i<banyak;i++){
        printf("%d ",a[i]*(i+1));
    }
    return 0;
}
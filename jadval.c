#include <stdio.h>

int main(){
    int n, i;
    for(n=1;n<=10;n++){ //n ni 1ga tenglap 10 bilan teng bolmaguncha qosh dedik
        for(i=1;i<=10;i++)// i ni esa huddi shinday ammo n tugamasidan burin boshlavor dedik
        printf("%2d ", n*i);
        printf("\n");
    }
    return 0;
}
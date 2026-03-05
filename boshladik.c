#include <stdio.h>
int main (){
    int n, i, sum=0;
     printf("son kiriting: ");
     scanf("%d", &n);
     for(int i=0;i<=n;i++){
        sum +=i;
     }
     printf("yigindisi = %d\n", sum);
     return 0;
}
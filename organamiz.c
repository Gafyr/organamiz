#include <stdio.h>
int main(){
    int  n, i;
    unsigned long long factorial = 1;
    printf("kirit n:");
    scanf("%d", &n);
    if(n<0)  //sonni minus ekanligini tekshiramiz
    printf("faktorialning minusi bolmaydi: \n");
     else{
        for(int i=1;i<=n;i++){
            factorial *= i;

        }
        printf("faktorail %d = %llu\n", n, factorial);
     }
     return 0;
}


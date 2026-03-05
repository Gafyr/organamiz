#include <stdio.h>

int main(){
    char operator;
    double firstnum,secondnum;
    printf("operator kiriting: (+, -, *): ");
    scanf("%c", &operator);
      printf("ikki operand kirining: ");
      scanf("%lf %lf", &firstnum, &secondnum);
      switch (operator)
      {
      case '+':
        printf("%.1lf+%.1lf = %.1lf\n", firstnum, secondnum, firstnum+secondnum);
        break;
         case '-':
         printf("%.1lf - %.1lf = %.1lf\n", firstnum,secondnum, firstnum-secondnum);
         break;
         case '*':
         printf("%.1lf*%.1lf=%.1lf\n", firstnum, secondnum, firstnum*secondnum);
         break;
         case'/':
         if(secondnum!=0)
         printf("%.1lf / %.1lf=%.1lf\n", firstnum, secondnum, firstnum / secondnum);
         else printf("nologa bolish mumkinmas:");
         break;
      default:
       printf(("hato! notogri operator\n"));
        break;
      }
     
      return 0;
}
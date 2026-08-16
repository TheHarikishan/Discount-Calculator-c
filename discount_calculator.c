#include <stdio.h>
int main() {

double amount;

printf("Enter the amount\n");
scanf("%lf",&amount);
if(amount <= 5000){
    printf("final amount = %.2lf\n",amount);
    printf("discount = '0%'\n");
}
else if(amount <= 7000 && amount >= 5001){
    double dis = amount * 5 / 100;
    double fa = amount - dis;
    printf("final amount = %.2lf\n",fa);
    printf("discount = '5%'\n");
}
else if(amount <= 9000 && amount >= 7001){
    double diss = amount * 10 / 100;
double fa = amount - diss;
    printf("final amount = %.2lf\n",fa);
    printf("discount = '10%'\n");
}
else if(amount > 9000){
    double disSs = amount * 20 / 100;
double fa = amount - disSs;
    printf("final amount = %.2lf\n",fa);
    printf("discount = '20%'\n");
}
}

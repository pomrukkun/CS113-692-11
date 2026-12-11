#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
char stm_int[20], prc_float[20];
int stamp;
float price;

fgets(stm_int, 20, stdin);
fgets(prc_float, 20, stdin);

stamp = atoi(stm_int);
price = atof(prc_float);

printf("%d\n%.2f\n", stamp, price);

int discount = 0;
int left_stm = 0;
    if (stamp == 1){
        discount = 10;
        left_stm = stamp - 1;
        printf("You get %d percents discount.\n", discount);
    }else if (stamp == 2){
        discount = 15;
        left_stm = stamp - 2;
        printf("You get %d percents discount.\n", discount);
    }else if (stamp >= 3 && stamp < 6){
        discount = 20;
        left_stm = stamp - 3;
        printf("You get %d percents discount.\n", discount);
    }else if (stamp >= 6 && stamp < 9){
        discount = 30;
        left_stm = stamp - 6;
        printf("You get %d percents discount.\n", discount);
    }else if (stamp >= 9 && stamp > 9){
        discount = 40;
        left_stm = stamp - 9;
        printf("You get %d percents discount.\n", discount);
    }else {
        discount = 0;
        left_stm = stamp - 0;
        printf("You get %d percents discount.\n", discount);
    }
float total_price = price - (price * discount / 100);
    printf("Total amount due is %.2f Baht.\n", total_price);

    printf("And you have %d stickers left.", left_stm);
}
#include<stdio.h>
int main (){
int runs,balls, fours,sixes;
float strike_rate;
printf("enter total runs:");
scanf("%d",&runs);
printf("enter balls faced:");
scanf("%d",&balls);
printf("enter number of fours:");
scanf("%d",&fours);
printf("enter number of sixes:");
scanf("%d",&sixes);
strike_rate=(runs*100.0)/balls;
printf("\n....player score....\n");
printf("runs:%d\n",runs);
printf("balls:%d\n",balls);
printf("fours:%d\n",fours);
printf("sixes:%d\n",sixes);
printf("strike rate:%.2f\n", strike_rate);
return 0;
}

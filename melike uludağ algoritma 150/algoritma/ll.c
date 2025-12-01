/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
int sayi,i=1,neg=0,poz=0;
 for(i=1;i<=50;i++)
 {
 scanf("%d",&sayi);
 if(sayi<0)
 neg=neg+1;
 else
 {
 if(sayi>0)
 poz=poz+1;
 }
 }
printf("negatif %d , pozitif %d ",neg,poz);
    return 0;
}
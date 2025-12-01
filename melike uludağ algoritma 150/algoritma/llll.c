/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int tahmin,tutulan,sayac;
randomize();
tutulan=((rand()% 10)+1);
for(sayac=1;sayac<=10;sayac++)
{
scanf("%d",&tahmin);
if(tahmin==tutulan)
printf("tebrikler %d seferde
buldunuz",sayac);
else
{
if(tahmin<tutulan)
printf("tahmini yukselt");
else
printf("tahmini azalt");
}
if(sayac==10)
break;
}
printf("üzgünüz bi daha ki sefere");
    return 0;
}
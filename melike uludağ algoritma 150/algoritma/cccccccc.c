/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int sayi,sayac=0,top=0,bas;
 printf(" Bir sayı giriniz");
 scanf("%d",&sayi);
 while(sayi>9)
 {
 bas=sayi%10;
 sayi=sayi/10;
 top=top+bas*pow(2,sayac);
 sayac++;
 }
 top=top+sayi*pow(2,sayac);
 printf("decimal value %d",top);
    return 0;
}

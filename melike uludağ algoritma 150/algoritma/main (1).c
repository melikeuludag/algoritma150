/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{ 
    int sayi1, sayi2;
    printf("birinci sayiyi giriniz:");
    scanf("%d", &sayi1);
    
    printf("ikinci sayiyi giriniz:");
    scanf("%d", &sayi2);
    
    if (sayi1>sayi2)
       printf("buyuk sayi %d", sayi1);
    else 
    printf("buyuk sayi %d", sayi2);
    return 0;
}
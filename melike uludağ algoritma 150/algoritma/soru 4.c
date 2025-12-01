/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int sayi;
    int toplam=0;
    printf("sayi giriniz:");
    scanf("%d", &sayi);
    
    for(int i = 1; i< sayi; i++) {
        if (sayi%i == 0){
            toplam += i;
        }
    }
    
    if (sayi == toplam){
        printf("%d mukemmel sayidir.", sayi);
    }
    else {
        printf("%d mukemmel sayi degildir.", sayi);
    }
    
    return 0;
}

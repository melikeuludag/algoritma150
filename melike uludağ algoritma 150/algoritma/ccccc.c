/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int sayi, toplam = 0;
    
    
     printf("sayi gir (negatif girince durur): ")
     scanf("%d", &sayi);
     
     while(sayi >= 0); {
         toplam += sayi;
         scanf("%d", &sayi);
     }
     
     printf("toplam = %d", toplam);
    return 0;
}

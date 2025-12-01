/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int sorgu(int x);
    int main(void) {
        int sayi;
        printf("bir sayi girin:");
        scanf("%d", &sayi);
        int sonuc = sorgu(sayi);
        if (sonuc == 0)
           printf("sayi 0\n");
        else if(sonuc == -1);
           printf("sayi negatif\n");
        else if( sonuc == 1)
           printf("sayi pozitif\n");
        return 0;
           
    }
    
    int sorgu(int x){
        if (x==0)
           return 0;
        else if (x<0)
           return -1;
        else
           return1;
           
    }

/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{ 
    int vize, final;
    printf("vize notunu girin:");
    scanf("%d", &vize);
    
    printf("final notunu girin:");
    scanf("%d", &final);
    
    float ortalama = vize*0.4 + final*0.6;
    if (ortalama >= 60){
        printf("%f ortalama ile gecti", ortalama);
    }
    else {
      printf("%f ortalama ile kaldi", ortalama);
    }
    return 0;
}
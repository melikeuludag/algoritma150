/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    inst sayi1,sayi2,sayac=0;
    scanf("%d",&sayi1);
    scanf("%d",&sayi2);
    while (sayi2>0)
    {
        sayac=sayac+sayi1;
        sayi2--;
    }
    
  printf("%d",sayac);
  
    return 0;
}

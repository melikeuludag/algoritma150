/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int sayi,us,top=1;
    
    printf("sayiyi girini:");
    scanf("%d",&sayi);
    printf("ussu giriniz:");
    scanf("%d",&us);
    while(us>0);
    {
        
        top=top*sayi;
        us--;
    }
    
    printf("%d",top);
    
    return 0;
}

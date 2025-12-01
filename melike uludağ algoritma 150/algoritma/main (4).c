/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{ 
    int a,b,c;
    printf("a sayisini giriniz");
    scanf("%d", &a);
    
    printf("b sayisini giriniz");
    scanf("%d", &b);
    
      if(a>50&&b>50)
      
      {
          c=a+b;
          printf("%d", c)
      }
      
      else 
      printf("bu sayilar uygun değildir");
    
    return 0;
}
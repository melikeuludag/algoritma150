/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
 int t,v;
 printf("t degerini giriniz");
 scanf("%d",&t);
 if( t<15)
 {
 v=32*t;
 printf("%d",v);
 }
 else
 {
 if(t>35)
 v=1600-(32*t);
 else
 v=480;
 printf("%d",v);
 }
    return 0;
}

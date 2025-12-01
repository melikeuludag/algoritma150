/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int kilo,boy;
 printf("kilonuzu giriniz");
 scanf("%d",&kilo);
 printf("boyunuzu giriniz");
 scanf("%d",&boy);
 boy=boy%100;
 if(boy-kilo>=11)
 printf("kilo almaniz gerek");
 if(boy-kilo==11)
 printf("kilonuz ideal");
 else
 printf("kilo vermeniz gerek");
    return 0;
}

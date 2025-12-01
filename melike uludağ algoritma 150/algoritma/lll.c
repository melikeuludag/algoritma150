/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
int x,y,xcarpan=0,ycarpan=0,i;
scanf("%d%d",&x,&y);
i=(x-(x%2))/2;
 while(i>0)
 {
 if(x%i==0)
 xcarpan=xcarpan+i;
 i--;
 }
i=1;
 while(i<y)
 {
 if(y%i==0)
 ycarpan=ycarpan+i;
 i++;
 }
if(xcarpan==y && ycarpan==x)
printf("%d ile %d arkadas sayilardir" ,x,y);
else
printf("%d ile %d arkadas degildir" ,x,y);
    return 0;
}
#include <stdio.h>

int main()
{
    int sayi, i, toplam=0;
    carpim = 1, kare = 0;
        printf("bir sayi girin:"),
        scanf("%d",&sayi);
        for (i=1; i<=sayi; i++){
            if (i%2==0){
                kare += i*i;
            }
            else{
                carpim *=i;
                toplam +=i;
            }
        }
        printf("tek sayilarin toplami: %d\nTekSayilarin Carpimi;%d\nCift sayilarin karesinin toplami:%d",toplam,carpim,kare);
        return 0;
}

    
    

    
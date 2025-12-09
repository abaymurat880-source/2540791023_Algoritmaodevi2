#include <stdio.h>
#include <string.h>

int main()
{
    int sayilar[5];
    int enbyk,i;
    i = 0;
    
    for(i = 0; i < 5; i++)
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayilar[i]);
    }
    
    enbyk = sayilar[0];
    
     for(i = 1; i < 5; i++)
    {
        if(sayilar[i] > enbyk)
        {
            enbyk = sayilar[i];
        }
    }

    printf("En büyük sayı: %d",enbyk);
    
    return 0;
}
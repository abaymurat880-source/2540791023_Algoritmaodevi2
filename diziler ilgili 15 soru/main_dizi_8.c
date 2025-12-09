#include <stdio.h>
#include <string.h>

int main()
{
    int sayilar[5];
    int toplam,i;
    i = 0;
    toplam = 0;
    
    for(i = 0; i < 5; i++)
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayilar[i]);
    }
    
    
     for(i = 0; i < 5; i++)
    {
        if(sayilar[i] > 0)
        {
            toplam += sayilar[i];
        }
    }

    printf("Pozitif sayıların toplamı: %d",toplam);
    
    return 0;
}
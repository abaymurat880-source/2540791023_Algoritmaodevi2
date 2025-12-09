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
        if(sayilar[i] % 4 == 0)
        {
            printf("4'e tam bölünen sayılar: %d \n",sayilar[i]);
        }
    }
    
    return 0;
}
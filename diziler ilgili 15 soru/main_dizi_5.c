#include <stdio.h>

int main()
{
    int sayilar[5];
    int i,toplam;
    toplam = 0;
    i = 0;
    
    do
    {
        printf("(-1 Girince çıkış yapar.) Sayıyı giriniz: ");
        scanf("%d",&sayilar[i]);
        
        if(sayilar[i] == -1)
        {
            break;
        }
        
        toplam += sayilar[i];
        i++;
        
    }while(i < 5);
    
    printf("Toplam: %d",toplam);
    
    return 0;
}
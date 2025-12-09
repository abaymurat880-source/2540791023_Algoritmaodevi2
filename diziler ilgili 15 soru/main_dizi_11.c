#include <stdio.h>

int main()
{
    int sayilar[5];
    int sifir,i,secim;
    i = 0;
    sifir = 0;
    
    for(i = 0; i < 5; i++)
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayilar[i]);
    }
    
    printf("Seçim yapınız: ");
    scanf("%d",&secim);
    
       switch(secim) 
       {
        case 1:
            printf("Dizi: ");
            for(i = 0; i < 5; i++) 
            {
                printf("%d - ",sayilar[i]);
            }
            break;

        case 2:
            sifir = 0;
            for(i = 0; i < 5; i++)
            {
                if(sayilar[i] == 0)
                {
                    sifir++;
                }
            }
            printf("Dizide %d tane sifir var.\n",sifir);
            break;
            
        default:
            printf("Gecersiz secim!\n");
            break;
    }

    return 0;
}
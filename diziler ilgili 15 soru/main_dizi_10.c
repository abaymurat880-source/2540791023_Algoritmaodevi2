#include <stdio.h>
#include <string.h>

int main()
{
    int sayilar[5];
    int sifir,i;
    i = 0;
    sifir = 0;
    
    for(i = 0; i < 5; i++)
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayilar[i]);
    }
    
    
     for(i = 0; i < 5; i++)
    {
        if (sayilar[i] == 0) 
        {
            sifir++;
        }
    }
    printf("Dizide %d tane sifir var.\n",sifir);
    
    return 0;
}
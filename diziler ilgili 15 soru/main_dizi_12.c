#include <stdio.h>

int main()
{
    int sayilar[5];
    int i;
    i = 0;
    
    for(i = 0; i < 5; i++)
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayilar[i]);
    }
    
     for(i = 4; i >= 0; i--) 
     {
        printf("%d",sayilar[i]);
     }

    return 0;
}
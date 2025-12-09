#include <stdio.h>

int main()
{
    int notlar[3];
    int i,toplam;
    toplam = 0;
    i = 0;
    
    while(i < 3)
    {
        printf("Notu giriniz: ");
        scanf("%d",&notlar[i]);
        
        i++;
        toplam = (notlar[0] + notlar[1] + notlar[2])/3;
    }
     printf("Ortalama: %d",notlar[i]);
    
    return 0;
}
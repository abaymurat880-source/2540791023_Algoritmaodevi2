#include <stdio.h>

int main()
{
    int sayilar[5] = {4,8,3,12,9};
    int i, tplm;
    tplm = 0;
    
    for(i = 0; i < 5; i++)
    {
        if(sayilar[i] % 2 == 0)
        {
            continue;
            
        }
        tplm += sayilar[i];
    }
    printf("Toplam: %d",tplm);

    return 0;
}
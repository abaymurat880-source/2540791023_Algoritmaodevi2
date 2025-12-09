#include <stdio.h>
#include <string.h>

int main()
{
    char isim[] = "Murat";
    int sayi[1] = {123};
git:
    
    printf("İsminizi giriniz: ");
    scanf("%s",&isim);
    
    printf("Sayıyı giriniz: ");
    scanf("%d",&sayi[0]);
    
    if(strcmp(isim, "Murat") == 0 && sayi[0] == 123)
    {
        printf("Doğru giriş yaptınız.");
    }
    else
    {
         printf("Yanlış giriş yaptınız. \n");
         goto git;
    }
    
    return 0;
}
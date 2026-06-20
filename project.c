#include <stdio.h>
#include <stdlib.h>
int analiz_et(int sayi1,int sayi2,int sayi3){
int ort_3sayi,en_buyuk;
ort_3sayi=(sayi1+sayi2+sayi3)/3;
if(ort_3sayi>50){
printf("basarili set\n");
}else{
printf("zayif set\n");
}en_buyuk=sayi1;
if(sayi1>=sayi2&&sayi1>=sayi3){
en_buyuk=sayi1;
}else if(sayi2>=sayi1&&sayi2>=sayi3){
en_buyuk=sayi2;
}else if(sayi3>=sayi1&&sayi3>=sayi2){
en_buyuk=sayi3;
}
printf("ortalama:%d\n",ort_3sayi);
printf("en buyuk sayi:%d\n",en_buyuk);
return 4;
}
int main()
{
int sayi1,sayi2,sayi3;
printf("3 sayi degeri giriniz:\n");
scanf("%d%d%d",&sayi1,&sayi2,&sayi3);
analiz_et(sayi1,sayi2,sayi3);
    return 0;
}

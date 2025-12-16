#include<stdio.h>
int main(){
char a[50];
float b;
int c;
FILE *f=fopen("products.txt","a");
printf("name:");
scanf("%s",a);
printf("price:");
scanf("%f",&b);
printf("qty:");
scanf("%d",&c);
fprintf(f,"%s %.2f %d\n",a,b,c);
fclose(f);
printf("saved\n");
}

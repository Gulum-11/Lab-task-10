#include<stdio.h>
#include<string.h>
int main(){
char n[10][30];
char z[30];
int r[10];
int i;
FILE *f=fopen("hotel.txt","w");
for(i=0;i<3;i++){
printf("name:");
scanf("%s",n[i]);
printf("room:");
scanf("%d",&r[i]);
fprintf(f,"%s %d\n",n[i],r[i]);}
printf("search:");
scanf("%s",z);
for(i=0;i<3;i++){
if(strcmp(z,n[i])==0){
printf("room:%d",r[i]);
return 0;}}
printf("not found");}

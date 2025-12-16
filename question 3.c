#include<stdio.h>
int main(){
char c[5][20];
float t[5];
int i,m=0;
FILE *f=fopen("temperature.txt","w");
for(i=0;i<5;i++){
printf("city:");
scanf("%s",c[i]);
printf("temp:");
scanf("%f",&t[i]);
fprintf(f,"%s %.1f\n",c[i],t[i]);}
fclose(f);
f=fopen("temperature.txt","r");
for(i=0;i<5;i++){
fscanf(f,"%s %f",c[i],&t[i]);}
for(i=1;i<5;i++){
if(t[i]>t[m]){
m=i;}}
printf("hottest:%s %.1f\n",c[m],t[m]);}

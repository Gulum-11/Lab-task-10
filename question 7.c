#include<stdio.h>
int main(){
FILE *f=fopen("expenses.txt","a");
char c[30];
int a;
printf("category:");
scanf("%s",c);
printf("amount:");
scanf("%d",&a);
fprintf(f,"%s %d\n",c,a);
fclose(f);
f=fopen("expenses.txt","r");
char x[30];
int y;
while(fscanf(f,"%s %d",x,&y)!=EOF){
printf("%s %d\n",x,y);}}

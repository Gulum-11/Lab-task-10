#include<stdio.h>
#include<string.h>
int main(){
char p[50];
printf("pass:");
scanf("%s",p);
int l=strlen(p);
char *sp=strchr(p,'@');
if(l<5){
printf("Weak");}
else if(l>=5&&l<8){
printf("Medium");}
else if(sp!=NULL){
printf("Strong");}
else{
printf("Medium");}}

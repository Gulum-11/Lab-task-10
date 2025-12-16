#include<stdio.h>
#include<string.h>
int main(){
char b[10][50];
char s[50];
int i,f=0;
for(i=0;i<10;i++){
printf("book:");
fgets(b[i],50,stdin);
b[i][strcspn(b[i],"\n")]=0;}
printf("search:");
scanf("%s",s);
for(i=0;i<10;i++){
if(strcmp(s,b[i])==0){
f=1;
break;}}
if(f){
printf("Book Found");}
else{
printf("Book Not Found");}}

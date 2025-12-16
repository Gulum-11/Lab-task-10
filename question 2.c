#include<stdio.h>
int main(){
FILE *f=fopen("attendance.txt","r");
char x[50];
int k=0;
while(fscanf(f,"%s",x)!=EOF){
printf("%s\n",x);
k++;
}
printf("total:%d",k);
fclose(f);
}

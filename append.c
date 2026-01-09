#include<stdio.h>
int main(){
    FILE *fp;
    char s[100];
    char c;
    fp=fopen("test.txt","a");
    fputs("hi i'm c,c++",fp);
    fclose(fp);
}
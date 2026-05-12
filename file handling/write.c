#include <stdio.h>

int main(){
    FILE* ptr=fopen("sample.txt","w");
    char str[]="we gonna make it soon";
    fputs(str,ptr);
    fclose(ptr);
}
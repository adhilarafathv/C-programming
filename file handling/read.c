#include <stdio.h>
int main(){
    FILE* ptr=fopen("m.txt","r");
    char str[100];
   // while(fgets(str,100,ptr)!=NULL){
      // printf("%s",str);
        //}
        if (fgets(str,10,ptr)!=NULL){
            printf("%s",str);
        }
    }

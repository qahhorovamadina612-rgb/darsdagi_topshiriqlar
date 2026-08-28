#include <stdio.h>
#include <string.h>
int main(){
    
    char str[10] ;
        printf("raqam kiriting:");
        scanf("%s", str);

    int len = strlen(str);
    
    printf("Uzunligi: %d\n",len);

    return 0;

    }
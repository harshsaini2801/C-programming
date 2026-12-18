#include <stdio.h>

int main() {
    if(1){
        printf("This if is executed!\n");
    }
    if(2345){
        printf("This if is also executed!\n");
    }
    if(2.5){
        printf("This if is executed!\n");
    }
    if('c'){
        printf("This character inside if is also executed!\n");
    }
    if(0){
        printf("I am zero - I will not be executed!\n");
    }
    return 0;
}
/*
OUTPUT:
This if is executed!
This if is also executed!
This if is executed!
This character inside if is also executed!
*/

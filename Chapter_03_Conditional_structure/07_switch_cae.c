#include<stdio.h>

int main(){
    int a;
    printf("Enter a number");
    scanf("%d",&a);
    switch(a){
        case 1:
            printf("You have entered 1\n");
            break;
        case 2:
            printf("You have entered 2\n");
            break;
        case 3:
            printf("You have entered 3\n");
            break;
        case 4:
            printf("You have entered 4\n");
            break;
        default:
            printf("Nothing match");
    }
    return 0;
}

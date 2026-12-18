#include <stdio.h>

int main() {
    int a =1 , b=1;
    printf("The value of a and b is %d",a&&b);
    printf("The value of a or b is %d", a||b);
    printf("The value of not(a) is %d",!a);

    if(a&&b){
        printf("Yes both a and b are true\n");
    }
// is same as writting both give same output
    if(a){
        if(b){
            printf("Yes both a and b are true\n");
        }
    }
    return 0;
}

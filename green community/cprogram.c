#include <stdio.h>
int main(){
    int n1;
    int i=1;
    printf("Enter maximum number: ");
    scanf("%d" ,& n1);

    while( i<= n1){
        printf(" %d\n", i);
        i++;
    }

    if ( i % 3 == 0){
        continue;
    }
     
    return 0;
}
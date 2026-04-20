#include <stdio.h>
int main(){
    int n, num, temp, digit, i, fact, sum;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Strong numbers between 1 and %d are:\n", n);

    for(num = 1; num <= n; num++){
        temp = num;
        sum = 0;

        while(temp > 0){
            digit = temp % 10;
            fact = 1;

            for(i = 1; i <= digit; i++){
                fact = fact * i;
            }

            sum = sum + fact;
            temp = temp / 10;
        }

        if(sum == num){
            printf("%d ", num);
        }
    }

    return 0;
}
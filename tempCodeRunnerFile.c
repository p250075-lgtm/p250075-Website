#include<stdio.h> 
int main()
{
    int i = 5, sum = 0;
    
    while(i <= 1000){
        if (i % 2 == 0 ){
            sum += i;
    
        printf("%d\n",i);
    }
    
     i++;

    }
    printf("sum of even numbers between 5 and 1000 is %d\n",sum);
    return 0;
}           
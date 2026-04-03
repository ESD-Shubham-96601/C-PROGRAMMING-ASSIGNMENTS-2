/*9. Write a function to implement four function calculator. The return value indicates the error (due to zero denominator in case of division). The result is returned via out-parameter.
*/

#include<stdio.h>

int calc(float,float,char,float*);

int main(){

    float a,b,result;
    char op;

    printf("Enter number operator number: ");
    scanf("%f %c %f",&a,&op,&b);

    if(calc(a,b,op,&result))
        printf("Result = %.2f",result);
    else
        printf("Division by zero error");

    return 0;
}

int calc(float x,float y,char op,float *res){

    if(op=='+') *res = x+y;
    else if(op=='-') *res = x-y;
    else if(op=='*') *res = x*y;
    else if(op=='/'){
        if(y==0) return 0;
        *res = x/y;
    }

    return 1;
}

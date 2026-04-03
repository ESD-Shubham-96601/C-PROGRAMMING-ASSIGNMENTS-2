/*4.In above program, division may fail if denominator is zero. Use global variable as an error flag toavoid this problem
*/
#include<stdio.h>

int error=0;

float calc(float a,float b,char op);

int main(){

    float n1,n2,res;
    char op;

    printf("Enter number operator number: ");
    scanf("%f %c %f",&n1,&op,&n2);

    res = calc(n1,n2,op);

    if(error)
        printf("Division by zero error");
    else
        printf("Result = %.2f",res);

    return 0;
}

float calc(float a,float b,char op){

    if(op=='+') return a+b;
    if(op=='-') return a-b;
    if(op=='*') return a*b;

    if(op=='/'){
        if(b==0){
            error=1;
            return 0;
        }
        return a/b;
    }

    return 0;
}

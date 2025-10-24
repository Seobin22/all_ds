#include <stdlib.h>
#include <stdio.h>
typedef enum{

   lparen,rparen,pulus,minus,times,divide,mod,eos,operand,Err
}precedence;

// static int isp[] = {0,19,12,12,13,13,13,0}; //in stack priority 안
// static int icp[] = {20,19,12,12,13,13,13,0}; //incoming priority 들
// //20은 왼쪽 괄호. 가장 먼저하기 때문에. 연산할 때는 괄호가 우선순위 유지하면 안 됨. 스택안에서 우선순위는 가장 낮게.>0
precedence *post_stack;

int eval(void){
    procedence token();
    char symbol;
    int op1, op2;
    int n=0;
    int top=-1;
    token=getToken(&stmbol,&n);
    while(token!=eos){
        if(token==operand){
            push (symbol-'0');

        }
        else{
           
            switch(token){
                case pulus: push(op1+op2); break;
                case minus: push(op2-op1); break;
                case times: push(op1*op2); break;
                case divide: push(op2/op1); break;
                case mod: push(op2%op1); break;
                
            }
        }
        token=getToken(&symbol,&n);
    }
    return pop();// return val
}
precedence getToken(char *symbol, int *n){
    *symbol=expr[(*n)++];
    switch(*symbol){
        case '(': return lparen;
        case ')': return rparen;
        case '+': return pulus;
        case '-': return minus;
        case '*': return times;
        case '/': return divide;
        case '%': return mod;
        case '\0': return eos;
        default: return operand;
    }
}
int main(void){
    printf("-------start-------");
    return 0;
}

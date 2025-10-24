#include <stdio.h>
typedef enum{

   lparen,rparen,pulus,minus,times,divide,mod,eos,operand,Err
}precedence;
precedence tok;

int l(char val){
    
switch(val){
        case '(': return lparen;
        case ')': return rparen;
     
        case '\0': return eos;
        default: return operand;
    }

}
int main(void){
    printf("-------start-------\n");
    ;
    tok=l(')');
    printf("%d",tok);
    return 0;
}
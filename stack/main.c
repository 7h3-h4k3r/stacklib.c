#include <stdio.h>
#include "../header/include.h"

int main(){
    stack s;
    __init__(&s);
    // s.pop(&s);
    t_value d = { .type= t_int, .data._int = 10 };
    s.push(&s,d);
    d.type=t_float;
    d.data._float=90.32;
    s.push(&s,d);
    d.type = t_string;
    d.data._string = "dharani";
    s.push(&s,d);

    s.pop(&s);
    t_value peek=  s.peek(&s);
    printf("%f",peek.data._float);
    printf("\n%d",s.length);
    
}
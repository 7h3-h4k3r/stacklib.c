#include <stdio.h>
#include <stdlib.h>
#include "../header/include.h"



void customErr(const char *_function_name,const char  *err){
    fprintf(stderr,"[*] Err : %s() throw  a Exception '%s'\n",_function_name,err);
    exit(-1);
}

int _isempty(stack *s){
    if (!s->head)return 1;
    return 0;
}
void _pop(stack *s){

    if (_isempty(s)){
       customErr(__func__,"stack is empty");
    }
    s->head = s->head->next;
    s->length--;
}

t_value  _peek(stack *s){
    if (_isempty(s))customErr(__func__,"stack is empty");
    return s->head->data;
}

void _push(stack *s,t_value value){
   
    t_node *n = (t_node*)malloc(sizeof(t_node));
    n->data = value;
    if (s->head == NULL){
        n->next = NULL;
        s->head = n;
    }
    else{
        n->next = s->head; 
        s->head = n;
    }

    s->length++;
}

void __init__(stack *s){
    s->head = NULL;
    s->length = 0;
    s->push = _push;
    s->pop = _pop;
    s->peek = _peek;
    s->isempty = _isempty;
}

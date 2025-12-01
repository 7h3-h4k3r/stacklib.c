#ifndef STACK_H
#define STACK_H


typedef union 
{
    int _int;
    float _float;
    char *_string;
}t_datavalue;

typedef enum{
    t_int,
    t_float,
    t_string
}t_datatype;

typedef struct 
{
    t_datavalue data;
    t_datatype type;

}t_value;

typedef struct t_node
{
    t_value data;
    struct t_node *next;
}t_node;


typedef struct stack
{   
    int length ;
    t_node *head;
    void (*push)(struct stack * ,t_value value);
    void (*pop) (struct stack *);
    t_value (*peek)(struct stack *);
    int (*isempty)(struct stack *);
   
}stack;

void __init__();
void _push( stack *head , t_value value);
void _pop(stack *head);
t_value _peek(stack *head);
int _isempty(stack *head);


#endif
#include <iostream>
using namespace std;

struct node{
    char value;
    node *next;
};

struct node *stack=NULL;
struct node *top=stack;
void push(char i){
    if(stack==NULL){
        node *newnode =new node;
        newnode->value =i;
        newnode->next=NULL;
        stack=newnode;
        top=stack;
    }
    else{
        node *newnode =new node;
        newnode->value=i;
        newnode->next=NULL;
        top->next=newnode;
        top=newnode;
    }
}

char pop(){
    char val=' ';
    node *target =stack;
    if(stack==NULL)
        return '.';
    else{
        if(top==stack){
            val=top->value;
            delete top;
            stack=NULL;
            top=stack;
        }
        else{
            while(target->next!=top)
                target=target->next;
            val = top->value;
            delete top;
            top =target;
            target->next=NULL;
        }
        return val;
    }
}

void reverse(string s){
    for(char a: s){
        push(a);
    }
    while(stack!=NULL&& s!= "E"){
        cout<<pop();
    }
    cout<<endl;    
}

int main(){
    
    string i;
    do{
    cout<< "Enter the string you want to reverse and 'E' to exit.\n";
    cin>>i;
    reverse(i);
}while (i!="E");
}


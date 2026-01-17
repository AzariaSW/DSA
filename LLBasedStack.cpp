#include <iostream>
using namespace std;

struct node{
    string value;
    node *next;
};

struct node *stack=NULL;
struct node *top=stack;
void push(string i){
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
string pop(){
    string val=0;
    node *target =stack;
    if(stack==NULL)
        cout<<"stack underflow";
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

string peek(){
    string val=0;
    node *target =stack;
    if(stack==NULL)
        cout<<"Empty satck";
    else
            val=top->value;
        return val;
    }

void display(){
    node *temp=stack;
    cout<<"the stack values:";
    while(temp!=NULL){
        cout<<temp->value;
        temp=temp->next;
    }
}
int main(){
    
    int opt;
    string i;
    do{
    cout<< "Enter: \n1, to enter value\n2, to pop value\n3, to peek valuve\n4, to display\n5, to exit\n";
    cin>>opt;

    switch (opt)
    {
    case 1:
    cout<<"Enter the value you want to add"<<endl;
    cin>>i;
    push(i);
    break;
    

    case 2:
        pop();
        break;
    
    case 3:
        display;
        break;
    
    case 4:
        cout<<"the last value is"<< peek();
     break;
     case 5:
     break;
    default:
        cout<< "wrong number entered";
        break;
    }
}while (opt!=5);
}


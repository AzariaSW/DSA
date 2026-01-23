#include <iostream>
using namespace std;

struct node{
    int value;
    node *next;
};

struct node *stack=NULL;
struct node *top=stack;
void push(int i){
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

int pop(){
    int val=0;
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
    }
        return val;
    }

void binaryOf(int n){
    int r;
    while(n!=0){
        r=n%2;
        push(r);
        n=n/2;
    }
    while(stack!=NULL)
        cout<<pop();
      cout<<endl;  
}

int main(){
    
    int i=1;
    while(i!=0){
    cout<< "Enter the decimal to convert to binary and 0 to exit\n";
    cin>>i;
    binaryOf(i);
    cout<<endl;
    }
    return 0;
    }
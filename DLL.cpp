#include <iostream>
using namespace std;

struct student{
    string name;
    student *next;
    student *prev;
}; struct student *start = NULL;

// 1, insert at the beigning

void insert_beg(student *p){
    student *temp;
    if(start==NULL){
        start=p;
    }
    else{
        temp=start;
        start=p;
        p->next=temp;
        temp->prev=p;
    }
    cout<<"Node insearted sucessfuly.";
}

// 2, insert at the end

void insert_end(student *p){
    student *c=start;
    if(start==NULL){
        start=p;
    }
    else{
        while(c->next!=NULL)
            c=c->next;
        c->next=p;
        p->prev=c;
    }
     cout<<"Node insearted sucessfuly."<<endl;
}

// 3, Insert at any position

void insert_(student *p, int pos){
    student *q=start;
    for(int i=1;i<pos-1;i++)
        q=q->next;
    if(q==NULL) {
        cout<<"the elements are smaller"<<endl;
    }
    else {
    q->next->prev=p;
    p->next=q->next;
    p->prev=q;
    q->next=p;
    cout<<"Node inserted successfully.";
    }
}

//4, delete the first node.

void del_beg(){
    if(start==NULL)
        cout<<"List is empty";
    else{
        student *temp=start;
        start=temp->next;
        delete temp;
        cout<<"successfully deleted";
    }
}

//5, delete the last node.

void del_end(){
    if(start==NULL)
        cout<<"List is empty";
    else{
        student *q=start;
        while(q->next->next!=NULL)
            q=q->next;
        student *temp=q->next;
        q->next=NULL;
        delete temp;
        cout<<"successfully deleted";
    }
}

//6, delete a node at the middle

void del(int pos){
        student *q=start;
        for(int i=1; i<pos-1;i++)
        {
            q=q->next;
            if(q->next==NULL){
               cout<<"there is no node in that positon.";
                break;
            }
        }
        student *temp=q->next;
        q->next=temp->next;
        temp->next->prev=q;
        delete temp;
        cout<<"successfully deleted";
}

// 7, display from first to last

void display_firstToLast(student *q){
    if(start==NULL)
        cout<<"List is empty";
    else{
        while(q!=NULL)
        {
         cout<<q->name<<"\n";
         q=q->next;
        }
}
}

// 8, display last to first'

void display_lastToFirst(student *q){
    if(start==NULL)
        cout<<"List is empty";
    else{
        while(q->next!=NULL)
        {
         q=q->next;
        }
        while(q!=NULL){
            cout<<q->name<<"\n";
            q=q->prev;
        }
}
}

// 9, search

void search_(student *q, string Name){
    int i=0;
    q=start;
    while(q->name!=Name && q->next!=NULL){
         q=q->next;
         i++;
    }
    if(q->name==Name)
        cout<<q->name<<" found at posision "<<i;
    else
        cout<<"Error 404: Not found";
}

int main()
{
    student *i;
    int opt, pos;
    while(opt!=10){
    cout << "enter:\n1, insert at the beigning\n2, insert at the end\n3, Insert at any posision\n4, delete the first node.\n5, delete the last node.\n6, delete a node at the middle\n7, display from first to last\n8 display from last to first\n9, search a student\n10, exit" << endl;
    cin>>opt;
    switch(opt){
    case 1:
        i=new student;
        cout<<"enter the name of the student"<<endl;
        cin>>i->name;
        insert_beg(i);
        break;
    case 2:
        i=new student;
        cout<<"enter the name of the student"<<endl;
        cin>>i->name;
        i->next=NULL;
        insert_end(i);
        break;
    case 3:
        i=new student;
        cout<<"enter the name of the student"<<endl;
        cin>>i->name;
        cout<<"enter the position to insert the student."<<endl;
        cin>>pos;
        insert_(i,pos);
        break;
    case 4:
        del_beg();
        break;
    case 5:
        del_end();
        break;
    case 6:
        cout<<"enter the position of the student to delete"<<endl;
        cin>>pos;
        del(pos);
        break;
    case 7:
        display_firstToLast(i);
        break;
    case 8:
        display_lastToFirst(i);
        break;
    case 9:{
        string stud;
        cout<<"Enter the name of the student to be search"<<endl;
        cin>>stud;
        search_(i, stud);
        break;}
    case 10:
        cout<<"Exit successful";
        break;
    default:
        cout<<"you entered the wrong number try again"<<endl;
        break;
}
}
return 0;
}
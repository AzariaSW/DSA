#include <iostream>
using namespace std;

struct student{
    string name;
    student *next;
}; struct student *start = NULL;

// 1, insert at the beigning

void insert_beg(student *p){
    student *q;
    if(start==NULL){
        start=p;
        p->next=p;
    }
    else{
        student *temp;
        temp=start;
        while(q->next!=start)
            q=q->next;
        start=p;
        p->next=temp;
        q->next=p;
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
        while(c->next!=start)
            c=c->next;
        c->next=p;
        p->next=start;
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
    p->next=q->next;
    q->next=p;
    cout<<"Node inserted successfully.";
    }
}

//4, delete the first node.

void del_beg(){
    student *q=start;
    if(start==NULL)
        cout<<"List is empty";
    else{
        while(q->next!=start)
            q=q->next;
        student *temp=start;
        start=temp->next;
        q->next=start;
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
        while(q->next->next!=start)
            q=q->next;
        student *temp=q->next;
        q->next=start;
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
        delete temp;
        cout<<"successfully deleted";
}

// 7, display from first to last

void display_firstToLast(){
    student *q=start;
    if(start==NULL)
        cout<<"List is empty";
    else{
        while(q->next!=start)
        {
         cout<<q->name<<"\t";
         q=q->next;
        }
        cout<<q->next->name;
}
}

// 8, display last to first'

void display_lastToFirst(student *p=start->next){
    if (p == start)
        return;
    display_lastToFirst(p->next);
    cout << p->name <<"\t";
}

// 9, search

void search_(student *q, string Name){
    while(q->name!=Name&&q->next!=NULL)
         q=q->next;
    if(q->name==Name)
        cout<<q->name<<" found at q";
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
        del(pos);
        break;
    case 7:
        display_firstToLast();
        break;
    case 8:
        display_lastToFirst();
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
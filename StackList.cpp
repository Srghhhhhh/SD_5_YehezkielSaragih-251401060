#include <iostream>
using namespace std;
struct Node{
    int nilai;
    Node *next;
};
Node *head=NULL;
Node *tail=NULL;
void Insert(int n){
    Node *newnode=new Node();
    newnode->nilai=n;
    newnode->next=NULL;

    if(head==NULL){
        head=newnode;
        tail=newnode;
    }else{
        newnode->next=head;
        head=newnode;
    }
}
void Delete(){
    if(head==NULL){
        cout<<"Kosong"<<endl;
        return;
    }
    Node *temp=head;
    head=head->next;
    delete temp;
}
void Display(){
    Node *p=head;
    while(p!=NULL){
        cout<<p->nilai<<" ";
        p=p->next;
    }
    cout<<endl;
}
int main(){
    cout<<"STACK"<<endl;
    cout<<"Ketika diinsert: ";
    Insert(10);
    Insert(20);
    Insert(30);
    Insert(40);
    Insert(50);
    Display();
    cout<<"Ketika dihapus: ";
    Delete();
    Display();
}
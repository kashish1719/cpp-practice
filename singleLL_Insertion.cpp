#include<iostream>
using namespace std;
class node{
    public:
     int data;
     node *next = NULL;
};
// inserrt at start
void push(node **head, int newdata){
    node* newnode = new node();
    newnode->data = newdata;
    newnode->next =(*head);
    (*head) = newnode;
}
// insert after given node
void insertAfter(node *prevnode, int newdata){
    if(prevnode==NULL){
        cout<<"Can't insert element"<<endl;
        return;
    }
    node *newnode = new node();
    newnode->data = newdata;
    newnode->next = prevnode->next;
    prevnode->next = newnode;
}
// insert at end 
void append(node **head, int newdata){
    node *newnode = new node();
    node *temp = *head;
    newnode->data = newdata;
    newnode->next = NULL;
    if(*head == NULL){
        *head = newnode;
        return;
    }
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    return;
}
void printlist(node *a){
    while(a != NULL){
        cout<< a->data << " ";
        a = a->next;
    }
}
int main(){
    node *head = new node();
    node *n1 = new node();
    node *n2 = new node();
    node *tail = new node();
    
    head->data = 2;
    head->next = n1;
    
    n1->data = 3;
    n1->next = n2;
    
    n2->data = 5;
    n2->next = tail;
    
    tail->data = 7;
    tail->next = NULL;
    
    printlist(head);
    cout<<endl;
    
    push(&head, 11);
    cout<<"Insert at start\n";
    printlist(head);
    cout<<endl;
    
    insertAfter(n1, 13);
    cout<<"Insert after 2nd element\n";
    printlist(head);
    cout<<endl;
    
    append(&head, 15);
    cout<<"Insert at end\n";
    printlist(head);
    cout<<endl;
    
    return 0;
}
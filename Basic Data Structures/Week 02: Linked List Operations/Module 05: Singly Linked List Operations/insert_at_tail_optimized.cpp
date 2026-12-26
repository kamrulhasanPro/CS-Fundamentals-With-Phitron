#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
        int value;
        Node* next;
    
    Node(int value){
        this->value = value;
        this->next = NULL;
    }
};

void insert_at_tail_optimized(Node* &head,Node* &tail,int value){
    Node* newNode = new Node(value);
    if(head == NULL){
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;
}

void print_linked_list(Node* head){
    Node*tem = head;
    while(tem != NULL){
        cout << tem->value << " ";
        tem = tem->next;
    }
}

int main(){
    Node* head = NULL;    
    // Node* a = new Node(20);    
    Node* tail = NULL;  
    
    // head->next = a;
    // a->next = tail;

    insert_at_tail_optimized(head, tail, 100);
    insert_at_tail_optimized(head, tail, 200);

    print_linked_list(head);
    return 0;
}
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

void insert_at_tail(Node* &head, int value){
    Node* newNode = new Node(value);
    if(head == NULL){
        head = newNode;
        return;
    }

    Node* tem = head;
    while(tem->next != NULL){
        tem = tem->next;
    }

    tem->next = newNode;
}

void print_linked_list(Node* head){
    Node* tem = head;
    while (tem != NULL)
    {
        cout << tem->value << " ";
        tem = tem->next;
    }
    
}

int main(){
    Node* head = NULL;     
    // Node* a = new Node(20);    
    // Node* b = new Node(30);    

    // head->next = a;
    // a->next = b;

    insert_at_tail(head, 10);
    insert_at_tail(head, 20);
    insert_at_tail(head, 30);
    insert_at_tail(head, 40);
    insert_at_tail(head, 50);
    print_linked_list(head);
    return 0;
}
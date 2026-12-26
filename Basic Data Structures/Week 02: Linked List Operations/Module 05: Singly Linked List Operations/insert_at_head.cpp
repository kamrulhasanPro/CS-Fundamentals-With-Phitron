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

void insert_at_head(Node* &head, int value){
    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;
}

void print_linked_list(Node* head){
    Node* tem = head;
    while(tem != NULL){
        cout << tem->value << " ";
        tem = tem->next;
    }
}
int main(){
    Node* head = new Node(10); 
    Node* a = new Node(20); 
    Node* b = new Node(30); 

    head->next = a;
    a->next = b;

    Node* newNode = new Node(100);
    newNode->next = head;
    head = newNode;

    insert_at_head(head, 200);

    print_linked_list(head);
    return 0;
}
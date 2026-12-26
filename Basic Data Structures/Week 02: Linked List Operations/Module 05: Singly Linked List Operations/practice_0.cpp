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

void count_linked_list(Node* head){
    Node* tem = head;
    int count = 0;
    while(tem != NULL){
        count++;
        tem = tem->next;
    }
    cout << count << endl;
}

void print_linked_list(Node* head){
    Node* tem = head;
    while(tem != NULL){
        cout << tem->value << " ";
        tem = tem->next;
    }
}

void insert_at_head(Node* &head, int value){
    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;
}

void insert_at_tail(Node* &head, Node* &tail, int value){
    Node* newNode = new Node(value);
    if(head == NULL){
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;
}

void insert_at_any_pos(Node* &head, int idx, int value){
    Node* newNode = new Node(value);
    if(idx == 0){
        newNode->next= head;
        head = newNode;
        return;
    }
    Node* tem = head;
    for(int i = 1; i < idx; i++){
        tem = tem->next;
    }
    
    newNode->next = tem->next;
    tem->next = newNode;
}

int main(){
    Node* head = new Node(10); 
    Node* a = new Node(20); 
    Node* tail = new Node(30); 
    head->next = a;
    a->next = tail;

    insert_at_head(head, 40);
    insert_at_head(head, 60);

    insert_at_tail(head, tail, 70);
    insert_at_tail(head, tail, 80);

    insert_at_any_pos(head, 2, 70);
    insert_at_any_pos(head, 0, 100);
    
    count_linked_list(head);
    print_linked_list(head);
    return 0;
}
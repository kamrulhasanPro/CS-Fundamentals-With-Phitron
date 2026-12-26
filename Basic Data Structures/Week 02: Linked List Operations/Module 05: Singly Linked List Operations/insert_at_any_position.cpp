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

void insert_at_any_pos(Node* &head, int position, int value){
    Node* newNode = new Node(value);
    
    if(position == 0){
        newNode->next = head;
        head = newNode;
        return;
    }

    Node* tem = head;
    for (int i = 1; i < position; i++)
    {
        tem = tem->next;
    }

    newNode->next = tem->next;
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
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);

    head->next = a;
    a->next = b;
    b->next = c;

    insert_at_any_pos(head, 2, 70);
    insert_at_any_pos(head, 0, 60);

    print_linked_list(head);
    
    return 0;
}
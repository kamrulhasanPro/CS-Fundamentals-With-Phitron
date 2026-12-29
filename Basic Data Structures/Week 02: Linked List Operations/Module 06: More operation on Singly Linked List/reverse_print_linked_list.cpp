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

void print_linked_list(Node* head){
    Node* tem = head;
    while(tem != NULL){
        cout << tem->value << " ";
        tem = tem->next;
    }
}
void reverse_print_linked_list(Node* head){
    if(head == NULL){
        return;
    }
    
    reverse_print_linked_list(head->next);
    cout << head->value << " ";
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;
    
    int val;
    while (true)
    {
        cin >> val;
        if(val == -1){
            break;
        }

        insert_at_tail(head, tail, val);
    }
    
    // print_linked_list(head);
    reverse_print_linked_list(head);
    return 0;
}
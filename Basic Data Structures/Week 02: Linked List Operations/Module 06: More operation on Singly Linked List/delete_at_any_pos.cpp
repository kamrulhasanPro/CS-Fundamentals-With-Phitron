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

void delete_at_head(Node* &head){
    Node* deleteNode = head;
    head = deleteNode->next;
    delete deleteNode;
}

void delete_at_any_position(Node* &head, int idx){
    Node* tem = head;
    if(idx == 0){
        Node* deleteNode = tem;
        head = tem->next;
        delete deleteNode;
        return;
    }
    
    for (int i = 1; i < idx; i++)
    {
        tem = tem->next;
    }

    Node* deleteNode = tem->next;
    tem->next = tem->next->next;
    delete deleteNode;
    
    cout << "Any Pos -> " << tem->value << endl;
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

    // delete_at_head(head);
    delete_at_any_position(head, 0);
    print_linked_list(head);
    return 0;
}
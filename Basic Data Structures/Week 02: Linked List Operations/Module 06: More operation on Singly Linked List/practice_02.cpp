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
    while (tem != NULL)
    {
        cout << tem->value << " ";
        tem = tem->next;
    }
    cout << endl;
}

int len_linked_list(Node* head){
    int count = 0;
    Node* tem =head;
    while (tem != NULL)
    {
        count++;
        tem = tem->next;
    }
     return count;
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

    int x;
    while(true){
        cin >> x; 
        if(x == -1){
            break;
        }

        insert_at_tail(head, tail, x);
    }

    reverse_print_linked_list(head);

    return 0;
}
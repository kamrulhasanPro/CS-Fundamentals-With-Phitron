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

void sortint_linked_list(Node* head){
    Node* tem = head;
    while(tem->next != NULL){
        Node* tem2 = tem->next;
        while (tem2 != NULL)
        {
            if(tem->value > tem2->value){
                swap(tem->value, tem2->value);
            }
            tem2 = tem2->next;  
        }
        
        tem = tem->next;
    }
}
void delete_at_head(Node* &head){
    Node* deleteNode = head;
    head = deleteNode->next;
    delete deleteNode;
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
    sortint_linked_list(head);
    print_linked_list(head);
    return 0;
}
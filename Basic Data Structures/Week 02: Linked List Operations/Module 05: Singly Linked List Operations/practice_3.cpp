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


int count_linked_list(Node* head){
    Node* tem = head;
    int count = 0;
    while(tem != NULL){
        count++;
        tem = tem->next;
    }
    // cout << count << endl;
    return count;
}

void print_middle_element(Node* head){
    int size = count_linked_list(head);
    Node* tem = head;
    for (int i = 1; i < size/2; i++)
    {
        tem = tem->next;
    }
    
    if(size%2 == 0){
        cout << tem->value << " " <<tem->next->value;
    }else{
        cout << tem->value;
    }
}

int main(){
    Node* head = NULL; 
    Node* tail = NULL;
    int x;
    while (cin>>x)
    {
        insert_at_tail(head, tail, x);
    }

    count_linked_list(head);
    print_linked_list(head);
    cout << endl;
    print_middle_element(head);
    
    return 0;
}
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

void count_linked_list(Node* head){
    Node* tem = head;
    int count = 0;
    while(tem != NULL){
        count++;
        tem = tem->next;
    }
    cout << count << endl;
}

void duplicate_check(Node* head){
    Node* tem = head;
    bool isDuplicate = false;
    while(tem->next != NULL){
        Node* tem2 = tem->next;
        while (tem2 != NULL)
        {
            // cout << tem->value << " " << tem2->value << endl;
            if(tem->value == tem2->value){
                isDuplicate = true;
                break;
            }
            tem2 = tem2->next;
        }
        
        if(isDuplicate){
            break;
        }
        tem = tem->next;
    }

    isDuplicate ? cout << "YES" << endl : cout << "NO" << endl;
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
    duplicate_check(head);
    
    return 0;
}
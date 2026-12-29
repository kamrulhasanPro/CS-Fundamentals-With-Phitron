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

void input_any_position(Node* &head, int idx, int value){
    Node* newNode = new Node(value);
    if(idx == 0){
        newNode->next = head;
        head = newNode;
        return;
    }

   Node* tem = head;
   for (int i = 1; i < idx; i++)
   {
    tem = tem->next;
   }
//    cout  << newNode->value << endl;
   newNode->next = tem->next;
   tem->next = newNode;
//    cout << tem->value << endl ;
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

    int t, idx, value;
    cin >> t;
    while(t--){
        cin >> idx >> value;
        // cout << " "<< idx << " "<<  value;
        int len = len_linked_list(head);
        if(len < idx){
            cout << "Invalid" << endl;
        }else{
            input_any_position(head, idx, value);
            print_linked_list(head);
        }
    }
    
    return 0;
}
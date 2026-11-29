#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node * next;
};


Node * head;

Node * getnode(int);
void createList(int[],int);
void Display(Node *);
int countNode(Node *);

bool isPalindrome(Node *);

int main(){
    // int arr[] = {2,6,7,3,9,14,45};
    int arr[] = {1,3,0,2};

    int size = sizeof(arr)/sizeof(arr[0]);

    createList(arr,size);
    Display(head);

    cout << "List is palindrom ? : " << isPalindrome(head) << endl;

    return 0;
}

bool isPalindrome(Node * head){
    int sum = 0;
    // if(head->next == NULL){
    //     return true;
    // }
    while (head)
    {   
        sum ^= head->data;
        head = head->next;
    }

    
    if (sum == 0)
    {
        return true;
    }
    
    return false;  
}


void createList(int arr[],int n){

    if(n<=0){
        head = nullptr;
        return;
    }

    Node * last = getnode(arr[0]);
    head = last;

    for(int i = 1; i < n; i++){
        last->next = getnode(arr[i]);
        last = last->next;
    }
}


Node * getnode(int x){
    Node * temp = new Node;
    temp->data = x;
    temp->next = nullptr;

    return temp;
}

int countNode(Node * t){
    int count = 0;
    while (t)
    {   
        count++;
        t=t->next;
    }
    
    return count;
}

void Display(Node * t){
    if(!t){
        cout << "No Node Exist to Display" << endl;
        return;
    }
    while (t)
    {
        cout << t->data << " -> ";
        t = t->next;
    }
    cout << "\n";
}
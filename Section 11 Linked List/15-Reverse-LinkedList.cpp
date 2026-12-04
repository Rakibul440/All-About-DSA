#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node * next;
};

Node * head;

Node * getnode(int);
void BuildList(int[],int);
void Display(Node *);
void ReverseByValue(Node * head);

int main(){
    int arr[] = {2,8,9,74};
    int size = sizeof(arr)/sizeof(arr[0]);

    BuildList(arr,size);
    Display(head);

    ReverseByValue(head);
    Display(head);

    return 0;
}

void ReverseByValue(Node * head){
    vector<int> A;
    int i = 0;
    Node *p = head;
    while(head != nullptr){
        A.push_back(head->data);
        i++;
        head = head->next;
    }
    
    for(auto  x : A){
        cout << x << " ";
    }

    cout << "\n";

    i--;
    while (p!=nullptr)
    {
        p->data = A[i--];
        p = p->next;
    }
    
}

void BuildList(int arr[],int n){
    if(n<=0){
        head = nullptr;
        return;
    }

    Node * last = getnode(arr[0]);
    head = last;

    for (int i = 1; i < n; i++)
    {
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

void Display(Node *t){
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
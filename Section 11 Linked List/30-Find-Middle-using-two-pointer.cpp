#include <iostream>
#include <bits/stdc++.h>

using namespace std;

class Node{
    public :
        int val;
        Node * next;

        Node() : val(0), next(nullptr) {};
        Node(int val) : val(val), next(nullptr){};
};

class LinkedList{
    private :
        Node * head;
    public :
        LinkedList() : head(nullptr){};
        LinkedList(int val) : head(new Node(val)){};
        LinkedList(vector<int> A){
            create(A);
        };


        void create(vector<int>);
        Node * getHead();
        void Display();
        Node * MiddleNode();

};

Node * LinkedList :: MiddleNode(){
    Node *p = head;
    Node *q = head;

    while(q){
        q=q->next;
        if(q) q = q->next;
        if(q) p = p->next;
    }

    return p;
}

int main(){

    vector<int> A = {2,4,6,8,10,12,7};
    vector<int> B = {1,5,7,9,11,13};

    LinkedList list = LinkedList(A);
    list.Display();

    Node * mid = list.MiddleNode();

    cout << "Middle node value : " << mid->val << endl;

    return 0;
}


void LinkedList :: create(vector<int> A){
    Node * last = new Node(A[0]);
    head = last;

    for(int i = 1; i < A.size();i++){
        Node * temp = new Node(A[i]);
        last->next = temp;
        last = temp;
    }
}

void LinkedList :: Display(){
    Node * h = head;
    if(h==nullptr){
        cout << "No node found. Please create list first!\n";
        return;
    }
    while (h)
    {
        cout << h->val << "->";
        h = h->next;
    }

    cout << "\n";
    
}

Node * LinkedList :: getHead(){
    return head;
}
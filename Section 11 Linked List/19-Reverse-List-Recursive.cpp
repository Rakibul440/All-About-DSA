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
        void Reverse();
        void RecursiveReverse(Node * q , Node *p);
        Node * getHead();
        void Display();


};

int main(){

    vector<int> A = {2,4,6,8,10,12};
    vector<int> B = {1,5,7,9,11,13};

    LinkedList list = LinkedList(A);
    LinkedList list2 = LinkedList(B);

    Node * H = list2.getHead();

    cout << "H : " << H << endl;

    list.Display();
    
    list.Reverse();
    list.Display();

    
    list2.Display();
    list2.RecursiveReverse(nullptr,H);
    list2.Display();



    return 0;
}

void LinkedList :: RecursiveReverse(Node * q , Node *p){
    if(p!=nullptr){
        RecursiveReverse(p,p->next);
        p->next = q;
    }else{
        head = q;
    }
}


void LinkedList :: Reverse(){
    Node *p = head;
    Node *q = nullptr;
    Node *r = nullptr;

    while(p){
        r = q;
        q = p;
        p=p->next;
        q->next = r;
    }
    head = q;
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
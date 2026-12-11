#include <iostream>
#include <bits/stdc++.h>
#include <list>
using namespace std;

class Node{
    public :
        int val;
        Node * next;

        Node() : val(0),next(nullptr){};
        Node(int val) : val(val), next(nullptr){};
};

class LinkedList{
    private : 
        Node * head;
    public :
    LinkedList(vector<int>);
    void Display();
    Node * getHead(){return head;};
    void setHead( Node * t ){head = t;};
    void Concatinate(LinkedList);
};

LinkedList :: LinkedList(vector<int> A){
    Node * last = new Node(A[0]);
    head = last;

    for(int i = 1; i<A.size(); i++){
        Node * temp = new Node(A[i]);
        last->next = temp;
        last = temp;
    }
}

void LinkedList :: Display(){
    if(head==nullptr){
        cout << "Node to Display!" << endl;
        return;
    }

    Node *t = head;

    while(t){
        cout << t->val << "->";
        t = t->next;
    }

    cout << "\n";
}

void LinkedList :: Concatinate(LinkedList l2){
    Node * t1 = head;
    while(t1->next != nullptr){
        t1 = t1->next;
    }

    Node * t2 = l2.getHead();
    t1->next = t2;
}

int main() {

    vector<int> A = {2,9,8,7,6,1};
    vector<int> B = {10,90,8,7,6,20};

    LinkedList l1 = LinkedList(A);
    LinkedList l2 = LinkedList(B);

    cout << "== Linkedlist 1 ==\n";
    l1.Display();

    cout << "== After Concatinations == " << endl;
    l1.Concatinate(l2);
    l1.Display();

    return 0;
}
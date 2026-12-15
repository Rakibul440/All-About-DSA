#include <iostream>
#include <bits/stdc++.h>

using namespace std;

class DNode{
   public :
    DNode *prev;
    int val;
    DNode *next;

    DNode() : prev(nullptr), val(0), next(nullptr){};
    DNode(int val) : prev(nullptr), val(val), next(nullptr){};
};

class DoublyList{
    private : 
        DNode * first;
    public :
        DoublyList() : first(nullptr){};
        DoublyList(int val) : first(new DNode(val)){};
        DoublyList(vector<int>A){create(A);};

        void create(vector<int>A);
        void Display();
};

int main(){
    vector<int> A = {100,200,300,400,500,600,700};
    DoublyList dl1 = DoublyList(A);
    dl1.Display();
    return 0;
}

void DoublyList :: create(vector<int> A){
    DNode *last = new DNode(A[0]);
    first = last;

    for(int i = 1;i<A.size();i++){
        DNode * temp = new DNode(A[i]);
        temp->prev = last; // let's set new node's prev is ==  last's address
        last->next = temp; 
        last = temp;
    }
}
void DoublyList :: Display(){
    DNode * p = first;

    if(p==nullptr){
        cout << "No Node found to show!"<< endl;
        return;
    }

    while(p){
        cout << p->val << "->";
        p=p->next;
    }
}
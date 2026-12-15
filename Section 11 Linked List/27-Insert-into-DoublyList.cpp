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
        void Insert(int,int);
};

int main(){
    vector<int> A = {100,200,300,400,500,600,700};
    DoublyList dl1 = DoublyList(A);
    dl1.Display();

    dl1.Insert(5,999);
    dl1.Display();

    dl1.Insert(0,999);

    dl1.Display();

    DoublyList dl2 = DoublyList();
    dl2.Insert(0,1001);
    dl2.Insert(0,1002);
    dl2.Insert(2,1003);


    dl2.Display();

    return 0;
}

void DoublyList :: Insert(int pos,int x){
    DNode *q = new DNode(x);
    // Before head pos == 0;
    if(pos==0){
        if(first==nullptr){
            first = q;
            return;
        }
        q->next = first;
        first->prev = q;
        first = q;
    }else{
        DNode * p = first;
        for(int i = 1;i<pos-1 && p != nullptr ;i++){
            p = p->next;
        }
        if(p==nullptr){
            cout << "Invalid Position" << endl;
            return;
        }
        q->prev = p;
        q->next = p->next;
        if(p->next != nullptr){
            p->next->prev = q;
        }
        p->next = q;

    }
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

    cout << "\n";
}

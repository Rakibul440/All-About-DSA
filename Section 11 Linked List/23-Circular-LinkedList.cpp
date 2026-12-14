#include <iostream>
#include <bits/stdc++.h>

using namespace std;

class Node{
    public:
        int val;
        Node *next;

        Node() : val(0), next(nullptr){};
        Node(int val) : val(val), next(nullptr){};
};

class List{
    private : 
        Node *head;
    public : 
        List() : head(nullptr){};
        List(int val) : head(new Node(val)){};

        static void push_back(Node *&,int);
        static void Display(Node *);
        static void Display_R(Node *);
        static void CreateCircularList(Node *&,vector<int>);

        static bool isLoopPresent(Node *);

};

Node * HEAD = nullptr;

int main(){

    vector<int> A = {2,8,6,3,10,49,52,31199};

    Node * l1 = nullptr;

    List :: CreateCircularList(l1,A);

    HEAD = l1;
    List :: Display_R(HEAD);


    return 0;
}


void List :: CreateCircularList(Node *&first,vector<int>A){

    Node * last = new Node(A[0]);
    first = last;
    int i;
    for(i = 1; i < A.size();i++){
        Node * temp = new Node(A[i]);
        last->next = temp;
        last = temp;
    }

    last->next = first; // pointing on head for circular list 
}


void List :: push_back(Node * &h,int x){
    Node *last = new Node(x); 

    // first node 
    if(h==nullptr){
        h = last;
        return;
    }
    Node * t = h;
    while(t->next != nullptr){
        t=t->next;
    }
    t->next = last;
}

void List :: Display_R(Node * p){
    static int flag = 0;
    if(p != HEAD || flag == 0){
        flag = 1;
        cout << p->val << "->";
        Display_R(p->next);
    }
    flag = 0;
}


void List :: Display(Node * head){
    Node * t = head;
    do{
        cout << t->val << "->";
        t=t->next;
    }while(t != head);

    cout << "\n";
}
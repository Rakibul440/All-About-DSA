#include <iostream>
#include <bits/stdc++.h>

using namespace std;

class Node{
    public : 
        int val;
        Node * next;

        Node() : val(0), next(nullptr){};
        Node(int val) : val(val), next(nullptr){};
};

class LinkedList{
    Node * head;
    public : 
        LinkedList() : head(nullptr){};
        LinkedList(int val) : head(new Node(val)){};

        static void push_back(Node *&,int);
        static void Display(Node *);
};

int main(){
    vector<int> A = {2,5,9,8,3,7};
    vector<int> B = {10,20,5,9,8,3,7};


    Node * lt = nullptr;
    Node * lt2 = nullptr;


    LinkedList :: Display(lt);

    for(auto x : A){
        LinkedList :: push_back(lt,x);
    }
    LinkedList :: Display(lt);

    for(auto x : B){
        LinkedList :: push_back(lt2,x);
    }
    LinkedList :: Display(lt2);

    return 0;
}

void LinkedList :: push_back(Node * &h,int x){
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

void LinkedList :: Display(Node * h){
    if(h==nullptr){
        cout << "No node found to display!\n";
        return;
    }

    while(h){
        cout << h->val << "->";
        h=h->next;
    }
    cout << "\n";
}
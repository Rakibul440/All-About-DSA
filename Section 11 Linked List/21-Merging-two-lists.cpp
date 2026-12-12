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
        static Node * Merge(Node *&,Node *&);
};

int main(){
    vector<int> A = {2,5,9,18,23,27};
    vector<int> B = {4,9,15,18,20,30,70};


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

    // Merge both sorted list

    Node * third = LinkedList :: Merge(lt,lt2);
    LinkedList:: Display(third);

    return 0;
}

Node * LinkedList :: Merge(Node *&l1, Node *&l2){
    Node *third = nullptr;
    Node *last = nullptr;

    if(l1->val < l2->val){
        third = last = l1;
        l1 = l1->next;
        last->next = nullptr;
    }else{
        third = last = l2;
        l2 = l2->next;
        last->next = nullptr;
    }

    while (l1 != nullptr && l2 != nullptr)
    {
        if(l1->val < l2->val){
            last->next = l1;
            last = l1;
            l1 = l1->next;
            last->next = nullptr;
        }else{
            last->next = l2;
            last = l2;
            l2 = l2->next;
            last->next = nullptr;
        }
    }

    if(l1 != nullptr) last->next = l1;
    if(l2 != nullptr) last->next = l2;



    return third;
    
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
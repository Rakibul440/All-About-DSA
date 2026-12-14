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

        static void Insert(Node *&,int,int);
        static int Delete(Node *&,int);
        static void Display(Node *);
        static void Display_R(Node *);
        static void CreateCircularList(Node *&,vector<int>);

};

int List::Delete(Node *&head, int pos){

    if(head == nullptr || pos <= 0){
        return -1;
    }

    int x;

    // Delete head
    if(pos == 1){

        Node *p = head;
        x = head->val;

        // Only one node
        if(head->next == head){
            delete head;
            head = nullptr;
        }
        else{
            while(p->next != head){
                p = p->next;
            }

            p->next = head->next;

            Node *q = head;
            head = head->next;

            delete q;
        }
    }

    // Delete any other node
    else{

        Node *p = head;

        for(int i = 1; i < pos-1 && p->next != head; i++){
            p = p->next;
        }

        // Invalid position
        if(p->next == head){
            return -1;
        }

        Node *q = p->next;

        x = q->val;
        p->next = q->next;

        delete q;
    }

    return x;
}


Node * HEAD = nullptr;

int main(){

    vector<int> A = {2,8,6,3,10,49,52,31199};

    // Creating list with insert
    Node * l2 = nullptr;
    List :: Insert(l2,0,10); // pos == 0;
    List :: Insert(l2,0,11); // pos == 0;
    List :: Display(l2);

    Node * l1 = nullptr;
    List :: CreateCircularList(l1,A);
    List :: Display(l1);

    List :: Delete(l1,8);
    List :: Delete(l1,1);

    List :: Display(l1);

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


void List :: Insert(Node * &head,int pos,int x){
    Node *temp = new Node(x);

    // pos == 0 meaning insert before head so , new node will be new head
    if(pos == 0){
        //check head is null or not
        if(head == nullptr){
            head = temp;
            head->next = head;
        }else{
            Node * p = head;
            while (p->next != head)
            {
                p=p->next;
            }
            p->next = temp;
            temp->next = head; // link temp to the head
            head = temp; // new head
        }
    }

    // else normal insert 
    else{
        Node * p = head;
        for(int i = 1; i<pos-1;i++){
            p=p->next;
        }
        temp->next = p->next;
        p->next = temp;

    }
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
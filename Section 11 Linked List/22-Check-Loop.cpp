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
        static void createListwithLoop(Node *&,vector<int>);

        static bool isLoopPresent(Node *);

};

bool List :: isLoopPresent(Node *head){
    Node *p = head;
    Node *q = head;
    do{
        p=p->next;
        q=q->next;
        q = q ? q->next : nullptr; // --- [1]
    }while(p != nullptr && q != nullptr && p != q); 
    
    // p,q will not be null ever if loop present --> there fore p==q will be happend --- and loop will end
    // if not present then p will be null at end of the list and also q will be null if not loop present at contitions [1];

    return p==q;
}


int main(){

    vector<int> A = {2,5,9,18,23,27};
    vector<int> B = {2,100,5,3,4,8,9};


    Node * lt = nullptr;


    List :: Display(lt);

    for(auto x : A){
        List :: push_back(lt,x);
    }
    List :: Display(lt);

    // List with loop
    Node * loopL = nullptr;
    List :: createListwithLoop(loopL,B);

    // List :: Display(loopL); // Infinite display as Looped

    // ======= CHECK LOOP ==========
    bool isLoop = List :: isLoopPresent(lt);
    bool isLoop2 = List :: isLoopPresent(loopL);

    if(isLoop){
        cout << "Loop Present at List 1, with head : " << lt << endl;
    }else{
        cout << "Loop Not Present at List 1, with head : " << lt << endl;
    }

    if(isLoop2){
        cout << "Loop Present at List 2, with head : " << loopL << endl;
    }else{
        cout << "Loop Not Present at List 2, with head : " << loopL << endl;
    }

    return 0;
}

void List :: createListwithLoop(Node *&first,vector<int>A){

    // A -> [2,8,9,3,4,8,6]

    Node * last = new Node(A[0]);
    first = last;

    // second node
    Node * second = new Node(A[1]);
    last->next = second;
    last = second;

    cout << "Second Node Address : " << first->next << endl;

    int i;
    for(i = 2; i < A.size();i++){
        Node * temp = new Node(A[i]);
        last->next = temp;
        last = temp;
    }

    last->next = second; // created loop 

    cout << "Last Node pointing Address : " << last->next << endl;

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

void List :: Display(Node * h){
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
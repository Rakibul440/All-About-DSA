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

    return 0;
}
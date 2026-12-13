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
};

int main(){


    return 0;
}
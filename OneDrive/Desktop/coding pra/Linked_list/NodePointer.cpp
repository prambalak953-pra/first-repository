#include<iostream>
using namespace std;
class Node{ // user define data type 
public:
    int val;
    Node* next;
Node(int val){  // constractor 
    this->val = val;
    next = NULL;
}
};
using namespace std;
int main(){
    Node*a = new Node(3);
    Node*b= new Node(4);
    Node*c = new Node(6);
    Node*d= new Node(9);

    a->next = b;
    b->next = c;
    c->next = d;
    
}
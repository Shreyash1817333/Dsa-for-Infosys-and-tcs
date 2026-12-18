#include<iostream>
using namespace std;
class Node {
	public:
	int data ;
	Node *next ;
	
	Node(int x) {
		data = x ;
		next = nullptr ;
	}
};
void print(Node *head){
    Node *t=head;
    while(t){
        cout<<t->data<<" ";

    }
}
int size(Node *head){
    int c=0;
    auto n=head;
    while(n){
        c++;
        n=n->next;
    }
    return c;
}
Node * insert_at_head(Node *head,int val){
    Node * n=new Node(val);
    if(!head)return n;
    n->next=head;
    head=n;
    return head;



}
Node *insert_at_end(Node *head,int val){
    Node * n=new Node(val);
    Node *curr=head;
    Node *prev=NULL;
    if(!head){
head=n;
    }
    else {
    while(curr->next)curr=curr->next;
curr->next=n;
        
    }
    return head;
}
Node *insert_at_pos_p(Node *head,int pos,int val){
    
}


int main(){
    cout<<"hlo";
}
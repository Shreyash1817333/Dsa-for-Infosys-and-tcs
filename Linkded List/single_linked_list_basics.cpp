
#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

void print(Node *head) {
    Node *t = head;
    while(t) {
        cout << t->data << " ";
        t = t->next;
    }
    cout << endl;
}

int size(Node *head) {
    int c = 0;
    auto n = head;
    while(n) {
        c++;
        n = n->next;
    }
    return c;
}

Node *insert_at_head(Node *head, int val) {
    Node *n = new Node(val);
    if(!head) return n;
    n->next = head;
    head = n;
    return head;
}

Node *insert_at_end(Node *head, int val) {
    Node *n = new Node(val);
    Node *curr = head;

    if(!head) {
        head = n;
    }
    else {
        while(curr->next) curr = curr->next;
        curr->next = n;
    }
    return head;
}

// 0-based indexing
Node *insert_at_pos_0(Node *head, int pos, int val) {
    if(pos < 0) return head;
    if(pos == 0) return insert_at_head(head, val);

    int c = 0;
    Node *prev = head;
    Node *n = new Node(val);

    while(prev and c < pos-1) {
        c++;
        prev = prev->next;
    }

    if(!prev) {
        delete n;
        return head;
    }

    n->next = prev->next;
    prev->next = n;
    return head;
}

// 1-based indexing
Node *insert_at_pos_1(Node *head, int pos, int val) {
    if(pos <= 0) return head;
    if(pos == 1) return insert_at_head(head, val);

    int c = 1;
    Node *prev = head;
    Node *n = new Node(val);

    while(prev and c < pos-1) {
        c++;
        prev = prev->next;
    }

    if(!prev) {
        delete n;
        return head;
    }

    n->next = prev->next;
    prev->next = n;
    return head;
}
/////////// deletions in singly linked list
Node * delete_at_head(Node *head){
    if(!head)return NULL;
    Node *t=head;
    head=head->next;
    delete t;
    return head;
    


}
Node *delete_at_end(Node *head){
    if(!head)return NULL;
    if(!head->next){
        delete head;
        return NULL;
    }

    Node *curr,*prev;
    curr=head;
    prev=NULL;

    while(curr->next){
        prev=curr;
        curr=curr->next;
    }

    prev->next=NULL;
    delete(curr);
    return head;
}
Node *delete_at_pos_p_one_based_indexing(Node *head,int pos){
    if(pos<=0 || !head)return head;
    if(pos==1)return delete_at_head(head);

    int c=1;
    Node *curr,*prev;
    curr=head;
    prev=NULL;

    while(c<pos and curr){
        prev=curr;
        curr=curr->next;
        c++;
    }

    if(!curr)return head;// choti hai building
    

    prev->next=curr->next;
    delete(curr);
    return head;
}

int main() {
    Node *head = NULL;

    head = insert_at_head(head, 10);
    head = insert_at_end(head, 20);
    head = insert_at_end(head, 30);

    head = insert_at_pos_0(head, 1, 15);
    // head = insert_at_pos_1(head, 2, 15);

    print(head);

    cout << "Size: " << size(head) << endl;
}

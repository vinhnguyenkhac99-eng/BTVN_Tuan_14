#include <iostream>
using namespace std;

typedef int DataType;

struct Node {
    DataType data;
    Node* left;
    Node* right;
};

typedef Node* Tree;

void InitTree(Tree &T) {
    T = NULL;
}

int EmptyTree(Tree T) {
    return (T == NULL);
}

Node* CreateNode(DataType x) {
    Node* p = new Node;
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

void AddLeft(Node* parent, DataType x) {
    if (parent != NULL && parent->left == NULL)
        parent->left = CreateNode(x);
}

void AddRight(Node* parent, DataType x) {
    if (parent != NULL && parent->right == NULL)
        parent->right = CreateNode(x);
}

void PreOrder(Tree T) {
    if (T == NULL) return;
    cout << T->data << " ";
    PreOrder(T->left);
    PreOrder(T->right);
}

void InOrder(Tree T) {
    if (T == NULL) return;
    InOrder(T->left);
    cout << T->data << " ";
    InOrder(T->right);
}

void PostOrder(Tree T) {
    if (T == NULL) return;
    PostOrder(T->left);
    PostOrder(T->right);
    cout << T->data << " ";
}

int main() {
    Tree T;
    InitTree(T);

    T = CreateNode(100);          

    AddLeft(T, 5);                
    AddRight(T, 10);              

    AddLeft(T->left, 1024);       
    AddRight(T->left, 2048);    

    AddLeft(T->right, 15);        
    AddRight(T->right, 20);       

    cout << "Duyet tien tu (PreOrder): ";
    PreOrder(T);

    cout << "\nDuyet trung tu (InOrder): ";
    InOrder(T);

    cout << "\nDuyet hau tu (PostOrder): ";
    PostOrder(T);

    return 0;
}

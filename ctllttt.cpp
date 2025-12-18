#include <iostream>
using namespace std;

#define MAX 100
#define NIL -1

typedef int DataType;
typedef int Node;

typedef struct {
    DataType Data[MAX];
    int MaxNode;
} Tree;

void InitTree(Tree &T) {
    T.MaxNode = 0;
    for (int i = 0; i < MAX; i++)
        T.Data[i] = NIL;
}

int EmptyTree(Tree T) {
    return (T.MaxNode == 0);
}

Node Root(Tree T) {
    if (!EmptyTree(T))
        return 1;
    return NIL;
}

Node LeftChild(Node p, Tree T) {
    if (2 * p <= T.MaxNode)
        return 2 * p;
    return NIL;
}

Node RightChild(Node p, Tree T) {
    if (2 * p + 1 <= T.MaxNode)
        return 2 * p + 1;
    return NIL;
}

void AddRoot(Tree &T, DataType x) {
    if (EmptyTree(T)) {
        T.MaxNode = 1;
        T.Data[1] = x;
    }
}

void AddLeft(Node p, DataType x, Tree &T) {
    int child = 2 * p;
    if (child < MAX) {
        T.Data[child] = x;
        if (child > T.MaxNode)
            T.MaxNode = child;
    }
}

void AddRight(Node p, DataType x, Tree &T) {
    int child = 2 * p + 1;
    if (child < MAX) {
        T.Data[child] = x;
        if (child > T.MaxNode)
            T.MaxNode = child;
    }
}

void PreOrder(Node p, Tree T) {
    if (p == NIL || T.Data[p] == NIL) return;
    cout << T.Data[p] << " ";
    PreOrder(LeftChild(p, T), T);
    PreOrder(RightChild(p, T), T);
}

void InOrder(Node p, Tree T) {
    if (p == NIL || T.Data[p] == NIL) return;
    InOrder(LeftChild(p, T), T);
    cout << T.Data[p] << " ";
    InOrder(RightChild(p, T), T);
}

void PostOrder(Node p, Tree T) {
    if (p == NIL || T.Data[p] == NIL) return;
    PostOrder(LeftChild(p, T), T);
    PostOrder(RightChild(p, T), T);
    cout << T.Data[p] << " ";
}

int main() {
    Tree T;
    InitTree(T);

    AddRoot(T, 100);       
    AddLeft(1, 5, T);       
    AddRight(1, 10, T);     

    AddLeft(2, 1024, T);    
    AddRight(2, 2048, T);   

    AddLeft(3, 15, T);      
    AddRight(3, 20, T);     

    cout << "PreOrder: ";
    PreOrder(Root(T), T);

    cout << "\nInOrder: ";
    InOrder(Root(T), T);

    cout << "\nPostOrder: ";
    PostOrder(Root(T), T);

    return 0;
}

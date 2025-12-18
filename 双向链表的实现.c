#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node* next;
    struct Node* prev;
}Node;
Node* head;
//此部分函数的功能是创建一个新的结点，并使用指针函数（返回指针的函数）返回新结点的地址
Node* Getnode(int x){
    Node* newnode = (Node*)malloc(sizeof(Node));//使用malloc函数在内存中的堆中获得内存，哪怕调用结束，结点依然是存在的，仍可以通过指针访问
    newnode->data = x;
    newnode->next = NULL;
    newnode->prev = NULL;
    return newnode;
}

void InsertAtHead(int x){  //在头部插入，头插法
    Node*newnode = Getnode(x);
    if (head == NULL){
        head = newnode;
        return;
    }
    head->prev = newnode;
    newnode->next = head;
    head = newnode;
}

void InsertAtTail(int x){  //在尾部插入，尾插法
    Node*newnode = Getnode(x);
    if (head == NULL){
        Node* newnode = Getnode(x);
        head = newnode;
    }
    Node* p = head;
    while (p->next!= NULL){
        p = p->next;
    }
    p->next = newnode;
    newnode->prev = p;
    newnode->next = NULL;
}
void Print(){
    Node* temp= head;
    if(temp == NULL){
        printf("链表为空");
        return;
    }
    while(temp != NULL){
        printf("%d",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

void ReversePrint(){
    Node* temp = head;
    if(temp == NULL){
        return;
    }
    while(temp->next != NULL){//遍历到最后一个结点
        temp = temp->next;
    }
    printf("Reverse \n");
    while(temp!= NULL){
        printf("%d",temp->data);
        temp=temp->prev;
    }
    printf("\n");
    printf("\n");
}
void DeleteNode(int x){  //删除指定结点
    Node* temp = head;
    while (temp!= NULL){
        if (temp->data == x){
            if (temp->prev == NULL){
                head = temp->next;
            }
            else{
                temp->prev->next = temp->next;
            }
            if (temp->next!= NULL){
                temp->next->prev = temp->prev;
            }
            free(temp);
            break;
        }
        temp = temp->next;
    }
}
int main(){
    head = NULL;
    InsertAtHead(2);Print();ReversePrint();
    InsertAtHead(4);Print();ReversePrint();
    InsertAtHead(6);Print();ReversePrint();
    return 0;
}


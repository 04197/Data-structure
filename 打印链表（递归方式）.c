#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node* next;
}Node;
void Print(Node* p){
    if(p==NULL){
        printf("\n");
        return;
    }
    printf("%d",p->data);
    Print(p->next);
}
Node* Insert(Node* head,int data){
    Node* newNode=(Node*)malloc(sizeof(Node));
    if(newNode==NULL){
        printf("内存分配失败\n");
        return head;
    }
    newNode->data=data;
    newNode->next=NULL;
    return head;
}
int main(){
    Node* head=NULL;
    head=Insert(head,1);
    head=Insert(head,2);
    head=Insert(head,3);
    head=Insert(head,4);
    head=Insert(head,5);
    printf("原链表：");
    Print(head);
    return 0;
}
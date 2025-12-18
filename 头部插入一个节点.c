#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node *next;
}Node;
Node *head=NULL;//此刻头指针作为一个全局变量存在
void insert(int x){
    Node* temp = (Node*)malloc(sizeof(Node));//此处利用malloc动态分配内存，创建了一个新的结点
    //malloc返回指向起始地址的指针（即此处会返回一个void指针，需要强制转换
    temp->data = x;
    temp->next = NULL;
    if(temp!=NULL){
        temp->next = head;
        head = temp;
    }
}
void Print(){
    Node* temp = head;
    while(temp !=NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main(){
    head=NULL;//头指针暂时不指向任何方向，也就是链表为空
    printf("插入元素个数：");
    int n,x;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        insert(x);
    }
    printf("链表：");
    Print();
    return 0;
}
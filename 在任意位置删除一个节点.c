#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node* next;
}Node;
Node* head;
void Insert(int data){//尾插法
    Node* temp = (Node*)malloc(sizeof(Node));
        temp->data=data;
        temp->next=NULL;
        if (head == NULL) {
        head = temp; // 如果链表为空，新节点成为头节点
    } else {
        Node* p = head;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = temp; // 将新节点链接到链表末尾
    }
}

void Delete(int n){
    Node* temp1 = head;
    if(n==1){
        head = temp1->next;
        free(temp1);
        return ;
    }
    for(int i=0;i<n-2;i++){
        temp1 = temp1->next;//结点n-1的地址
    }
        Node* temp2 = temp1->next;//结点2的地址
        temp1->next = temp2->next;
    free(temp2);
}
void Print(){
    Node* temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
}
    printf("\n");
}
int main(){
    head=NULL;
    Insert(2);
    Insert(4);
    Insert(6);
    Insert(5);
    Print();
    int n;
    printf("你想要删除的位置：");
    scanf("%d",&n);
    Delete(n);
    Print();
    return 0;
}
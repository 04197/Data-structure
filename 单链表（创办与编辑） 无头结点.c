#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct Node{ //结点本身就类似于包含数据和指针的结构体
    char task[100];
    struct Node* next;
}Node;
void insert_at_head(Node** head, char task[]){//头插法
    Node* new_node = (Node*)malloc(sizeof(Node));
    if(new_node == NULL){
        printf("内存分配失败！\n");
        return;
    }
    strcpy(new_node->task, task);
    new_node->next = *head;
    *head = new_node;
}
void insert_at_tail(Node** head, char task[]){//尾插法
    Node* new_node = (Node*)malloc(sizeof(Node));
    if(new_node == NULL){
        printf("内存分配失败！\n");
        return;
    }
    strcpy(new_node->task, task);
    new_node->next = NULL;
    if(*head == NULL){
        *head = new_node;
        return;
    }
    Node* current = *head;
    while(current->next != NULL){
        current = current->next;
    }
    current->next = new_node;
}
void insert_at_position(Node** head, char task[], unsigned int pos){//指定位置插入
    if(pos == 0){
        insert_at_head(head, task);
        return;
    }
    Node* current = *head;
    int count = 0;
    while(current != NULL && count < pos - 1){
        current = current->next;
        count++;
    }
    if(current == NULL){
        printf("位置无效，无法插入节点！\n");
        return;
    }
    Node* new_node = (Node*)malloc(sizeof(Node));
    if(new_node == NULL){
        printf("内存分配失败！\n");
        return;
    }
    strcpy(new_node->task, task);
    new_node->next = current->next;
    current->next = new_node;
}
void delete_at_head(Node** head){//删除头结点
    if(*head == NULL){
        printf("链表为空，无法删除！\n");
        return;
    }
    Node* temp = *head;
    *head = (*head)->next;
    free(temp);
}
void delete_at_tail(Node** head){//删除尾结点
    if(*head == NULL){
        printf("链表为空，无法删除！\n");
        return;
    }
    Node* current = *head;
    if(current->next == NULL){
        *head = NULL;
        free(current);
        return;
    }
    while(current->next->next != NULL){
        current = current->next;
    }
    Node* temp = current->next;
    current->next = NULL;
    free(temp);
}
void delete_at_position(Node** head, unsigned int pos){//指定位置删除  //unsigned int表示无符号整数型，即前面不能有负号
    if(*head == NULL){
        printf("链表为空，无法删除！\n");
        return;
    }
    if(pos == 0){
        delete_at_head(head);
        return;
    }
    Node* current = *head;
    int count = 0;
    while(current != NULL && count < pos-1 ){
        current = current->next;
        count++;
    }
    if(current == NULL || current->next == NULL){
        printf("位置无效，无法删除节点！\n");
        return;
    }
    Node* temp = current->next;
    current->next = temp->next;
    free(temp);
}
void print_list(Node* head){//打印链表
    Node* current = head;
    while(current != NULL){
        printf("%s\n", current->task);
        current = current->next;
    }
}
int main(){
    Node* head = NULL;
    insert_at_head(&head, "task1");
    insert_at_tail(&head, "task2");
    insert_at_position(&head, "task3", 1);
    delete_at_head(&head);
    insert_at_tail(&head, "task3");
    insert_at_position(&head, "task4", 2);
    delete_at_head(&head);
    delete_at_tail(&head);
    delete_at_position(&head, 1);
    print_list(head);
    return 0;
}
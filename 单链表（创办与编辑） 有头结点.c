#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct Node{//每一个结点所包含的，数据域与指针域
    char task[100];
    struct Node* next;
}Node;
void traverse_list(Node* head){ //遍历单链表，为了输出任务内容
    Node* current = head->next;//直接指向第一个实际的数据节点
    while(current !=  NULL){
        printf("代办事项：%s\n",current->task);
        current = current->next;
    }
    printf("\n");
}
void insert_at_head(Node* head,char task[]){  //头插法
    Node* new_node = (Node*)malloc(sizeof(Node));
    if(new_node == NULL){
        printf("内存分配失败\n");
        return;
    }
    strcpy(new_node->task,task);
    new_node->next = head->next;
    head->next = new_node;
}
void insert_at_middle(Node* head,char task[],unsigned int pos){//指定位置插入
    Node* current = head;//头指针的地址转给current
    int count =0;
    while(current !=  NULL && count <pos){
        current = current->next;
        count++;
    }
    if(current == NULL){
        printf("位置无效，无法插入节点\n");
        return;
    }

Node* new_node = (Node*)malloc(sizeof(Node));
    if(new_node == NULL){
        printf("内存分配失败\n");
        return;
    }
    strcpy(new_node->task,task);
    new_node->next = current->next;
    current->next = new_node;
}
void inserrt_at_tail(Node* head,char task[]){ //尾插法
    Node* new_node = (Node*)malloc(sizeof(Node));
    if(new_node == NULL){
        printf("内存分配失败\n");
        return;
    }
    strcpy(new_node->task, task);
    new_node->next =NULL;
    Node* current = head;
    while(current->next!=NULL){
        current = current->next;
    }
    current->next = new_node;
}
void free_list(Node* head){//释放节点内存；
    Node* current = head;
    while (current != NULL){
        Node* temp = current;
        current = current->next;//先移动指针，再释放前一个节点的内存
        free(temp);//free本身就是可以释放结点内存的函数，此处的void是为了移动指针防止结点断联
    }
}
void delete_first(Node* head){//删除首元结点
    if(head->next == NULL){
        printf("未找到目标节点\n");
        return;
    }
    Node* temp =head->next;
    head->next = temp->next;
    free(temp);
}
void delete_last(Node* head){//删除尾结点
    if(head->next == NULL){
        printf("未找到目标节点\n");
        return;
    }
    Node* current = head;
    while(current->next->next!= NULL){
        current = current->next;
    }
    Node* temp = current->next;
    current->next = NULL;
    free(temp);
}
void delete_node(Node* head,char target[]){  //删除指定位置的结点
    Node* current = head;
    while(current->next != NULL && strcmp(current->next->task,target)!=0){
        current = current->next;
    }
    if(current->next == NULL){
        printf("未找到目标节点\n");
        return;
    }
    Node* temp = current->next;
    current->next = temp->next;
    free(temp);
}
int main(){
    Node* head = (Node*)malloc(sizeof(Node));//定义一个头指针
    if(head == NULL){
        printf("内存分配失败\n");
        return 1;
    }
    strcpy(head->task, "");//头结点的数据域为空，赋值为空字符串
    head->next = NULL;//表示这个单链表目前是空的
    insert_at_head(head,"学一小时c语言");
    insert_at_head(head,"学习数据结构");
    insert_at_middle(head,"学习算法",2);
    inserrt_at_tail(head,"学习操作系统");
    traverse_list(head);
    free_list(head);//依次释放动态变量的内存，防止占用有限的内存资源
    return 0;
    }
  
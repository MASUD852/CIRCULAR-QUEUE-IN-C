#include<stdio.h>
#include<stdio.h>
#define CAPACITY 5
struct Cq{
    int tail;
    int head;
    int array[CAPACITY];
};
void enqueue(struct Cq *node, int item){
    if((node->tail+1)%CAPACITY == node->head){
        printf("THE QUEUE IS FULL NOW\n");
        return;
    }
    node->array[node->tail]=item;
    node->tail=(node->tail+1) % CAPACITY;
    //THE TIME COMPLEXITY IS O(1)
}
int dequeue(struct Cq *node){
    if(node->tail == node->head){
        printf("THE QUEUE IS EMPTY NOW\n");
        return -1;
    }
    int item = node->array[node->head];
    node->head=(node->head+1)%CAPACITY;
    return item;
    //THE TIME COMPLEXITY IS O(1)
}
void display(struct Cq *node){
    int i=node->head;
    while (i!=node->tail)
    {
        printf("INDEX[%d]\tELEMENT:%d\n",i,node->array[i]);
        i=(i+1) % CAPACITY;
    }
    
}
int main(){
    struct Cq cq;
    cq.tail=0;
    cq.head=0;
    enqueue(&cq,10);
    enqueue(&cq,20);
    enqueue(&cq,30);
    enqueue(&cq,40);
    printf("THE REMOVE ITEM IS:%d\n", dequeue(&cq));
    enqueue(&cq,100);
    printf("THE REMOVE ITEM IS:%d\n", dequeue(&cq));
    enqueue(&cq,1000);
    display(&cq);
    return 0;
}
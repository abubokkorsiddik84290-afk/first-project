#include<stdio.h>
#include<stdlib.h>
struct Node{
int data;
struct Node* next;
};
struct adjlist{
struct Node* head;
};
struct graph{
int vertices;
struct adjlist* array;
};
struct Node* createNode(int value)
{
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    return newNode;
};
struct graph* graph(int vertices)
{
    struct graph* graph=(struct graph*)malloc(sizeof (struct graph));
    graph->vertices=vertices;
    graph->array=(struct adjlist*)malloc(sizeof(struct adjlist));
    for(int i=0;i<vertices;i++)

        graph->array[i].head=NULL;
        return graph;
};
void addgraph(struct graph* graph,int src,int dest)
{
    struct Node* newNode=creategraph(dest);
    newNode->next=graph->array[src].head;
    graph->array[src].head=newNode;


    newNode=creategraph(src);
    newNode->next=graph->array[dest].head;
    graph->array[dest].head=newNode;
}

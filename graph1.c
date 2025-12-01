#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node* next;
};
struct adjlist
{
    struct Node* head;
};
struct graph
{
    int vertices;
    struct adjlist* array;
};
struct Node* createNode(int data)
{
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->next=NULL;
    return newNode;
}
struct graph* creategraph(int vertices)
{
    struct graph* graph=(struct graph*)malloc(sizeof(struct Node));
    graph->vertices=vertices;
    graph->array=(struct adjlist*)malloc( vertices* sizeof(struct adjlist));
    for(int i=0; i<vertices; i++)
        graph->array[i].head=NULL;
    return graph;
}
void addedge(struct graph* graph,int src,int dest)
{
    struct Node* newNode=createNode(dest);
    newNode->next=graph->array[src].head;
    graph->array[src].head=newNode;

    newNode=createNode(src);
    newNode->next=graph->array[dest].head;
    graph->array[dest].head=newNode;
}
void printgraph(struct graph* graph)
{
    for(int v=0; v<graph->vertices; v++)
    {
        struct Node* temp=graph->array[v].head;
        printf("vertices=%d:",v);
        while(temp)
        {
            printf("%d->",temp->data);
            temp=temp->next;
        }
        printf("NULL\n");
    }


}
int main()
{
    int v=6;
    struct graph* graph=creategraph(v);
    addedge(graph,0,1);
    addedge(graph,0,4);
    addedge(graph,1,2);
    addedge(graph,1,3);
    addedge(graph,1,4);
    addedge(graph,2,3);
    addedge(graph,3,4);
    printgraph(graph);
    return 0;
}

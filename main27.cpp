#include <iostream>
#include <stdlib.h>
#include <stack>
#include <queue>
using namespace std;
struct vertex;

struct edge{
vertex *v;
edge *next;
};
struct vertex{
 int data;
 vertex *next;
 edge *edgeList;
 bool visited;
};
vertex *Graph = NULL;
bool directed;
int totalVertex;
vertex* getVertex(int idx) {
    vertex* curr  = Graph;
    int     count = 0;
    while (curr != nullptr) {
        if (count == idx) return curr;
        count++;
        curr = curr->next;
    }
    return nullptr;
}
void insertVertex(int value){
    vertex *temp = (vertex*)malloc(sizeof(vertex));
    temp->data = value;
    temp->next = NULL;
    temp->edgeList = NULL;
    temp->visited = false;
    totalVertex++;
    if(Graph == NULL){
        Graph = temp;
        return;
    }
    vertex *curr = Graph;
    while(curr->next!=NULL){
        curr = curr->next;
    }
    curr->next = temp;

}
void addEdge(int src, int dest){
    vertex *srcVert = getVertex(src);
    vertex *destVert = getVertex(dest);
    if(srcVert==NULL || destVert == NULL){
        return;
    }

    edge *e = (edge *)malloc(sizeof(edge));
    e-> v = destVert;
    e->next = srcVert->edgeList;
    srcVert->edgeList = e;

    if (!directed) {
        edge* e2 =  (edge*)malloc(sizeof(edge));
        e2->v = srcVert;
        e2->next = destVert->edgeList;
        destVert->edgeList = e2;
    }
}
void display() {
    vertex* v = Graph;
    while (v != nullptr) {
        cout << "Vertex " << v->data << " -> ";
        edge* e = v->edgeList;
        while (e != nullptr) {
            cout << e->v->data << " -> ";
            e = e->next;
        }
        cout << "NULL\n";
        v = v->next;
    }
}
int degree(int idx) {
    int   count = 0;
    edge* e     = getVertex(idx)->edgeList;
    while (e != nullptr) {
        count++;
        e = e->next;
    }
    return count;
}

int sumOfDegrees() {
    int sum = 0;
    for (int i = 0; i < totalVertex; i++)
        sum += degree(i);
    return sum;
}

// tells if the path exists or not 
bool hasPath(int src, int dest){
    vertex *srcVert = getVertex(src);
    vertex *destVert = getVertex(dest);
    bool visited[5] = {false};
    stack<vertex*> s;
    s.push(srcVert);
    while(!s.empty()){
        vertex *curr = s.top();
        s.pop();
        if(curr == destVert) return true;  // found!
        if(!curr->visited) {
            curr->visited = true;
        
        }
    }
}

void resetVisited(){
    vertex *curr = Graph;
    while(curr!=NULL){
        curr -> visited = false;
        curr = curr->next;
    }
}
void breadthFS(){

    if(Graph == NULL){
        cout << "NOTHING TO DISPLAY\n";
        return;
    }

    resetVisited();
    vertex *start = Graph;
    start->visited = true;
    queue<vertex*> q;
    q.push(start);
    while(!q.empty()){
        vertex *V = q.front();
        q.pop();
        cout << V->data << " ";
        edge *E = V->edgeList;
        while(E!=NULL){
            if(!E->v->visited){
            E->v->visited = true;
            q.push(E->v);
            };
            E = E->next;
        }
    }
}

int main(){

    directed = false;

    insertVertex(0);
    insertVertex(1);
    insertVertex(2);
    insertVertex(3);
    insertVertex(4);

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(0, 4);
    addEdge(1, 3);
    addEdge(2, 4);

    cout << "=== Display ===\n";
    display();

    cout << "\n=== Degree ===\n";
    for (int i = 0; i < totalVertex; i++)
        cout << "Degree of " << getVertex(i)->data << ": " << degree(i) << "\n";
    cout << "Sum of degrees: " << sumOfDegrees() << "\n";

    // cout << "\n=== hasPath ===\n";
    // cout << "hasPath(4->3): " << hasPath(4, 3) << "\n";
    // cout << "hasPath(1->4): " << hasPath(1, 4) << "\n";

    cout << "\n=== BFS ===\n";
    breadthFS();

    return 0;
}
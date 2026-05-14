#include <iostream>
using namespace std;

#define MAX 10

class Graph{
    int adj[MAX][MAX];
    int n;

    public:
    //public constructor
     Graph(int vertices){
        n=vertices;
        for(int i=0 ; i<n ; i++){
            for(int j=0 ; j < n ; j++){
                adj[i][j]=0;
            }
        }
     }
     void addEdge(int u, int v){
        adj[u][v] = 1;
        adj[v][u] = 1; //remember this is an undirected graph
        //so u to v and v to u
     }
     void display(){
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
              cout<<adj[i][j]<<" ";
            }
            cout<<endl;
        }
     }
     //depth first search for traversal
     void DFS(int v, bool visited[]){
        visited[v] = true;
        for(int i=0;i<n;i++){
            if(adj[v][i]==1 && !visited[i]){
                DFS(i,visited);
            }
        }
     }
     //check now if it is connected 
     void isConnected(){
        bool visited[MAX] = {false};
        DFS(0,visited);
        for(int i=0;i<n;i++){
            if(!visited[i]){
                cout<<"Graph is unconnected"<<endl;
                return;
            }
        }
        cout<< "Graph is connected"<<endl;
     }
     //check cycle using DFS
     bool detectCycle(int v, bool visited[], int parent){
        visited[v] = true;

        for(int i=0;i<n;i++){
            if(adj[v][i]==1){
                if(!visited[i]){
                    if(detectCycle(i,visited,v))
                     return true;
                }
                else if(i!=parent){
                   return true;
                }
            }
        }
        return false;
     }
     void isCyclic(){
        bool visited[MAX] = {false};
        if(detectCycle(0,visited,-1))
           cout<<"Graph is cyclic"<<endl;
        else
           cout<<"Graph is not cyclic"<<endl;   
     }
};
int main(){
    Graph g(5);

    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(2,3);
    g.addEdge(3,4);
    g.addEdge(4,1); // creates cycle

    cout << "Adjacency Matrix:\n";
    g.display();

    g.isConnected();
    g.isCyclic();

    return 0;
}
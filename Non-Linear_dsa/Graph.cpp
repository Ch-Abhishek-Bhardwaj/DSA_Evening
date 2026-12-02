//input => n,m n=>nodes , m=>edges
#include<iostream>
using namespace std;

int main(){
    int n,m;
    cin>> n>>m;
    // adj graph
    int adj[n+1][m+1];
    for(int i=0;i<n;i++){
        int u,v;
        cin>>u>>v>>;
        adj[u][v]=1;
        adj[v][u]=1;// if its  a directed graph then we will remove this line and the time complexity will be O(E)
    }

    return 0;
}
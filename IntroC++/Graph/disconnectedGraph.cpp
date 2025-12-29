#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<list>
using namespace std;
class Graph{
    int V;
    list<int>* l;
public:
    Graph(int V){
        this->V=V;
        l=new list<int> [V];
    }
    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }
    void printGraph(){
        for(int u=0;u<V;u++){
            list<int> neighbors=l[u];
            cout<<u<<": ";
            for(int v:neighbors){
                cout<<v<<" ";
            }
            cout<<endl;
        }
        
    }
    void bfs(){
        queue<int> q;
        vector<bool> vis(V,false);
        q.push(0);
        vis[0]=true;
        while(q.size()>0){
            int u=q.front();
            q.pop();
            cout<<u<<" ";

            list<int> neighbors=l[u];
            for(int v: neighbors){
                if(!vis[v]){
                    vis[v]=true;
                    q.push(v);
                }
            }
        }
        cout<<endl;

    }

    void dfsHelper(int u,vector<bool> &vis){
        vis[u]=true;
        cout<<u<<" ";

        list<int> neighbors=l[u];
        for(int v:neighbors){
            if(!vis[v]){
                dfsHelper(v,vis);
            }
        }
    }
    void dfs(){
        vector<bool> vis(V,false);
        dfsHelper(0,vis);
        cout<<endl;
    }

    void dfsHelper1(int u,vector<bool> &vis){
        cout<<u<<" ";
        vis[u]=true;

        list<int> neighbors=l[u];
        for(int v:neighbors){
            if(!vis[v]){
                dfsHelper1(v,vis);
            }
        }
    }

    void dfs1(){
        vector<bool> vis(V,false);
        for(int i=0;i<V;i++){
            if(!vis[i]){
                dfsHelper1(i,vis);
                cout<<endl;
            }
        }
        cout<<endl;
    }
    void bfsHelper(int st,vector<bool> &vis){
        queue<int> q;
        q.push(st);
        vis[st]=true;
        while(q.size()>0){
            int curr=q.front();
            q.pop();
            cout<<curr<<" ";

            list<int> neighbors=l[curr];
            for(int neigh:neighbors){
                if(!vis[neigh]){
                    vis[neigh]=true;
                    q.push(neigh);
                }
            }
        }
        cout<<endl;
    }
    void bfs1(){
        vector<bool> vis(V,false);
        for(int i=0;i<V;i++){
            if(!vis[i]){
                bfsHelper(i,vis);
            }
        }
    }
};
int main(){
    Graph graph(10);
    graph.addEdge(0,2);
    graph.addEdge(2,5);
    graph.addEdge(1,6);
    graph.addEdge(6,4);
    graph.addEdge(4,3);
    graph.addEdge(4,9);
    graph.addEdge(3,7);
    graph.addEdge(3,8);
    graph.bfs1();
    
    return 0;
}
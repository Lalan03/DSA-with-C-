#include<iostream>
#include<vector>
#include<stack>
#include<queue>
#include<list>
using namespace std;
class Graph{
    int V;
    list<int>* l;
    bool isUnDir;
public:
    Graph(int V, bool isUnDir=true){
        this->V=V;
        l= new list<int> [V];
        this->isUnDir=isUnDir;
    }

    void addEdge(int u,int v){
        l[u].push_back(v);
        if(isUnDir){
            l[v].push_back(u);
        }
    }

    void topoHelper(int src, vector<bool> &vis, stack<int> &s){
        vis[src]=true;
        list<int> neighbors=l[src];
        for(int v : neighbors){
            if(!vis[v]){
                topoHelper(v,vis,s);
            }
        }
        s.push(src);
    }

    void topoSort(){
        vector<bool> vis(V,false);
        stack<int> s;

        for(int i=0;i<V;i++){
            if(!vis[i]){
                topoHelper(i,vis,s);
            }
        }
        while(s.size()>0){
            cout<<s.top()<<" ";
            s.pop();
        }
        cout<<endl;
    }

    void CalculateInDeg(vector<int> &indeg){
        for(int u=0;u<V;u++){
            list<int> neighbor=l[u];
            for(int v : neighbor){
                indeg[v]++;
            }
        }
    }

    void topoSort2(){
        vector<int> indeg(V,0);
        CalculateInDeg(indeg);
        queue<int> q;
        for(int i=0;i<V;i++){
            if(indeg[i]==0){
                q.push(i);
            }
        }

        while(q.size()>0){
            int curr=q.front();
            q.pop();
            cout<<curr<<" ";

            list<int> neighbors=l[curr];
            for(int v:neighbors){
                indeg[v]--;
                if(indeg[v]==0){
                    q.push(v);
                }
            }
        }
        cout<<endl;
    }
};
int main(){
    int V=6;
    Graph graph(V,false);
    graph.addEdge(5,2);
    graph.addEdge(2,3);
    graph.addEdge(3,1);
    graph.addEdge(4,1);
    graph.addEdge(4,0);
    graph.addEdge(5,0);
    graph.topoSort2();
    return 0;
}
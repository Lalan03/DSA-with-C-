#include<iostream>
#include<vector>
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
        this->isUnDir=isUnDir;
        l = new list<int> [V];
    }

    void addEdge(int u,int v){
        l[u].push_back(v);
        if(isUnDir){
            l[v].push_back(u);
        }
    }
    bool dirCycleHelper(int src,vector<bool> &vis,vector<bool> &recPath){
        vis[src]=true;
        recPath[src]=true;
        list<int> neighbors=l[src];

        for(int v: neighbors){
            if(!vis[v]){
                if(dirCycleHelper(v,vis,recPath)){
                    return true;
                }
            }else{
                if(recPath[v]){
                    return true;
                }
            }
        }
        recPath[src]=false;
        return false;
    }

    bool isCycleDir(){
        vector<bool> vis(V,false);
        vector<bool> recPath(V,false);

        for(int i=0;i<V;i++){
            if(!vis[i]){
                if(dirCycleHelper(i,vis,recPath)){
                    return true;
                }
            }
        }
        return false;
    }

};
int main(){
    int V=5;
    Graph graph(V,false);
    graph.addEdge(0,2);
    graph.addEdge(2,3);
    graph.addEdge(3,0);
    graph.addEdge(1,0);
    cout<<graph.isCycleDir();
    return 0;
}
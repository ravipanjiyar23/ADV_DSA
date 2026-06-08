#include<bits/stdc++.h>
using namespace std;


void bfs(int v, vector<vector<int> > &adj,vector<int> &vis){
    queue<int> q;

    q.push(0);

    vis[0]=1;

    while(!q.empty()){
        int x = q.front();
        q.pop();

        cout<<x<<" ";

        for(auto &i:adj[x]){
            if(!vis[i]){
                q.push(i);
                vis[i]=1;
            }
        }
    }


}

void dfs(int s, vector<vector<int> > &adj,vector<int> &vis){
    // cout<<s<<" ";
    vis[s]=1;

    for(auto &i:adj[s]){
        if(!vis[i]){
            dfs(i,adj,vis);
        }
    }
}

int main(){
    int v,e;
    cin>>v>>e;

    vector<vector<int> > adj(v);

    for(int i=0;i<e;i++){
        int u,v;
        cin>>u>>v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }


    vector<int> vis(v,0);
    // bfs(v,adj,vis);

    // dfs(0,adj,vis);

    int cnt=0;
    for(int i=0;i<v;i++){
        if(!vis[i]){
            dfs(i,adj,vis);
            cnt++;
        }
    }

    cout<<cnt<<endl;


    for(int i=0;i<v;i++){
        cout<<i<<"-> ";
        for(auto &j:adj[i]){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}
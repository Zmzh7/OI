#include<bits/stdc++.h>
using namespace std;
long long n,m,u,v,ans;
bool flag,vis[10001];
vector<long long>g[10001];
bool dfs(int u,int t){
    vis[u]=1;
    for(int i=0;i<g[u].size();i++){
        int v=g[u][i];
        if(vis[v]==0){
            if(dfs(v,t)){
                return true;
            }
        }else if(vis[v]==1){
            if(v==t){
                return true;
            }
        }
    }
    vis[u]=-1;
    return false;
}
 
int main(){
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        cin>>u>>v;
        g[u].push_back(v);
    }
    for(int i=1;i<=n;i++){
        memset(vis,0,sizeof(vis));
        if(dfs(i,i)){
            cout<<'T'<<endl;
        }else{
            cout<<'F'<<endl;
        }
    }
    return 0;
}
 

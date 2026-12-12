#include<bits/stdc++.h>
using namespace std;
int n,u,v,sz[10001];
vector<int> g[10005];
bool f[10001];

void dfs(int u,int fa){
    sz[u]=1;
    bool flag = true;
    for(int i=0;i<g[u].size();i++){
        int v=g[u][i];
        if(v==fa)continue;
        dfs(v,u);
        if(sz[v]>n/2)flag=false;
        sz[u]+=sz[v];
    }
    if(n-sz[u]>n/2)flag=false;
    if(flag)f[u]=true;
}

int main(){ 
    cin>>n;
    for(int i=1;i<n;i++){
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1,-1);
    bool found=false;
	for(int i=1;i<=n;i++){
		if(f[i]){
			cout<<i<<endl;
			found=true;
		}
	}
	if(!found) cout<<"NONE"<<endl;
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int k,n,m,c[101],u,v,f[10001];
bool vis[10001];
vector<int> g[10001];
void dfs(int u){
	f[u]++;
	vis[u]=1;
	for(int i=0;i<g[u].size();i++){
		if(!vis[g[u][i]]) dfs(g[u][i]);
	}
}

int main(){
	cin>>k>>n>>m;
	for(int i=1;i<=k;i++) cin>>c[i];
	for(int i=1;i<=m;i++){
	 	cin>>u>>v;
	 	g[u].push_back(v);
	}
	for(int i=1;i<=k;i++){
		memset(vis,0,sizeof vis);
		dfs(c[i]);
	}
	v=0;
	for(int i=1;i<=n;i++){
		if(f[i]==k) v++;
	}
	cout<<v<<endl;
	return 0;
}

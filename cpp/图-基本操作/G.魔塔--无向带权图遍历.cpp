#include<bits/stdc++.h>
using namespace std;
int n,j,m,u,v,w,len,b[50005],c[50005];
struct side{
	int u,w;
};
vector<side>t[50005];
bool flag,vis[50005],ans[50005];
void dfs(int node){
	int f=0;
	vis[node]=true;
	if(!ans[node]){
		ans[node]=true;
		flag=false;
	}
	for(int i=0;i<t[node].size();i++){
		int x=t[node][i].u;
		int w=t[node][i].w;
		if(!vis[x]&&(vis[w]||ans[w])){
			dfs(x);
		}
		if(vis[w]||ans[w]){
			f++;
		}
	}
	if(f!=t[node].size()){
		b[++len]=node;
	}
}

int main(){
	cin>>n>>j>>m;
	for(int i=1;i<=m;i++){
		cin>>u>>v>>w;
		t[u].push_back((side){v,w});
		t[v].push_back((side){u,w});
	}
	b[++len]=j;
	for(int i=1;i<=n;i++){
		flag=true;
		w=len;
		for(int k=1;k<=w;k++){
			c[k]=b[k];
		}
		len=0;
		for(int k=1;k<=w;k++){
			dfs(c[k]);
		}
		if(flag) break;
	}
	for(int i=1;i<=n;i++){
		cout<<i<<':';
		if(ans[i]) cout<<"Yes\n";
		else cout<<"No\n";
	}
	return 0;
}

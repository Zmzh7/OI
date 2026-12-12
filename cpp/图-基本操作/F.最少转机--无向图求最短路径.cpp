#include<bits/stdc++.h>
using namespace std;
int n,k,s,t,u,v;
bool vis[101];
vector<int>g[101];
int min_steps=INT_MAX;
void dfs(int cur,int t,int step){
	if(step>=min_steps) return ;
	if(cur==t){
		min_steps=min(min_steps,step);
		return ;
	} 
	for(int i=0;i<g[cur].size();i++){
		int nei=g[cur][i];
		if(!vis[nei]){
			vis[nei]=true;
			dfs(nei,t,step+1);
			vis[nei]=false;
		}
	}
}

int main(){
	cin>>n>>k>>s>>t;
	for(int i=1;i<=k;i++){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	if(s==t){
		cout<<0;
		return 0;
	}
	vis[s]=true;
	dfs(s,t,0);
	if(min_steps==INT_MAX){
		cout<<-1;
	}else{
		cout<<min_steps-1;
	}
	return 0;
}

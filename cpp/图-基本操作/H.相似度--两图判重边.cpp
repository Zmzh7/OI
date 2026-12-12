#include<bits/stdc++.h>
using namespace std;
int n,m,x,y,maxn,num[10],edge[10][10],pa[10][10];
bool vis[10];
void dfs(int k){
	if(k>n){
		int ans=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(edge[i][j] and pa[num[i]][num[j]]){
					ans += min(edge[i][j],pa[num[i]][num[j]]);
				}
			}
		}
		//cout<<ans<<' '; 
		maxn=max(maxn,ans);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			num[k]=i;
			//cout<<"dfs("<<k+1<<");\n";
			dfs(k+1);
			vis[i]=0;
		}
	}
}

int main(){
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>x>>y;
		edge[x][y]++;
	}
	for(int i=1;i<=m;i++){
		cin>>x>>y;
		pa[x][y]++;
	}
	maxn=0;
	dfs(1);
	cout<<maxn;
	return 0;
}

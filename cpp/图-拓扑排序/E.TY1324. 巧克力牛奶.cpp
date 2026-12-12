#include<bits/stdc++.h>
using namespace std;
int n,u,v,d[100001],f[100001],cnt,r[100001];		//f[i]表示能到达i的源头数目
vector<int>g[100001];
queue<int>q;
void topsort(){
	for(int i=1;i<=n;i++){
		if(d[i]==0){
			q.push(i);
			f[i]=1;									//到达自己
			cnt++;									//源头数 
		}
	}
	while(!q.empty()){
		int t = q.front();
		q.pop();
		if(g[t].size()>1) continue;
		for(int j=0;j<(int)g[t].size();j++){
			f[g[t][j]] += f[t];						//牛奶顺着t→g[t][j]流到g[t][j]
			if(--d[g[t][j]] == 0) q.push(g[t][j]);
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n-1;i++){
		cin>>u>>v;
		g[u].push_back(v);
		d[v]++;
		r[v]++;
	}
	topsort();
	for(int i=1;i<=n;i++){
		if(r[i]!=0 && f[i]==cnt) cout<<i<<'\n';	//不是挤奶机且能到达全部源头
	}
	return 0;
}

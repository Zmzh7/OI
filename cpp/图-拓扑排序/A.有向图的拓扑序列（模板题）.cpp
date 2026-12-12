#include<bits/stdc++.h>
using namespace std;
int n,m,uu,v,r[100001],len,ans[100001];		//入度 
vector<int>g[100001];
struct node{
	int u,d;								//节点,深度
	bool operator<(node hs)const {
		if(d==hs.d) return u<hs.u;
		return d>hs.d;
	}
};
priority_queue<node>q;
void topsort(){
	while(!q.empty()){
		node f = q.top();
		q.pop();
		ans[++len] = f.u;
		for(int i=0;i<(int)g[f.u].size();i++){
			v = g[f.u][i];
			r[v]--;
			if(r[v]==0) q.push((node){v,f.d+1});
		}
	}
}

int main(){
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>uu>>v;
		g[uu].push_back(v);
		r[v]++;
	}
	for(int i=1;i<=n;i++){
		if(r[i]==0) q.push((node){i,1});
	}
	topsort();
	if(len==n){
		for(int i=1;i<=n;i++) cout<<ans[i]<<' ';
	}else{
		cout<<-1;
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int n,m,u,v,d[30001];
vector<int>g[30001];
void topsortcnt(){					//拓扑统计 
	queue<int>q;
	for(int i=1;i<=n;i++){
		if(d[i]==0){
			q.push(i);
		}
	}
	
}

int main(){
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>u>>v;					//输入 
		g[u].push_back(v);			//建图 
		d[u]++;						//统计出度 
	}
	topsortcnt();
	return 0;
}


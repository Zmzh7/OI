#include<bits/stdc++.h>
using namespace std;
int n,v,g[101][101],r[101],ans[101],len;
priority_queue<int>q;
void topsort(){
	for(int i=1;i<=n;i++){
		if(r[i]==0) q.push(i);
	}
	while(!q.empty()){
		int f=q.top();
		q.pop();
		ans[++len]=f;
		for(int j=1;j<=n;j++){
			if(g[f][j] && --r[j]==0) q.push(j);
		}
	}
}

int main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		while(cin>>v&&v){
			g[i][v]=1;
			r[v]++;
		}
	}
	topsort();
	for(int i=1;i<=n;i++) cout<<ans[i]<<' ';
    return 0;
}

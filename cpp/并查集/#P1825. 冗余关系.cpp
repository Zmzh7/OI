#include<bits/stdc++.h>
using namespace std;
int n,m,ans,fa[1001];
int find(int x){
	return fa[x]==x ? x : fa[x]=find(fa[x]);
}
void mer(int x,int y){
	if(find(x)!=find(y)) fa[find(x)] = find(y);
}
signed main(){
	cin>>m>>n;
	for(int i=1;i<=n;i++) fa[i]=i;
	for(int i=1;i<=m;i++){
		int a,b;
		cin>>a>>b;
		if(find(a)==find(b)) ans++;
		else mer(a,b);		
	}
	cout<<ans;
	return 0;
}

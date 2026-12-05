#include<bits/stdc++.h>
using namespace std;
int n,m,a,b,t,fa[5001];
int find(int x){
	return fa[x]==x ? x : fa[x]=find(fa[x]);
}
void mer(int x,int y){
	if(find(x)!=find(y)) fa[find(x)] = find(y);
}

int main(){
    cin>>n>>m>>t;
	for(int i=1;i<=n;i++) fa[i]=i;
    while(m--){
        cin>>a>>b;
        mer(a,b);
    }
    while(t--){
		cin>>a>>b;
		if(find(a)==find(b)) cout<<"Yes\n";
		else cout<<"No\n";
	}
    return 0;
}

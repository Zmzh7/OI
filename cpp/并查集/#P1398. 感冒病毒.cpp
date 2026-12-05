#include<bits/stdc++.h>
using namespace std;
int n,m,a,b,k,fa[30001],ans;
int find(int x){
	return fa[x]==x ? x : fa[x]=find(fa[x]);
}
void mer(int x,int y){
	if(find(x)!=find(y)) fa[find(x)] = find(y);
}
int main(){
    cin>>n>>m;
	for(int i=0;i<=n;i++) fa[i]=i;
    while(m--){
    	cin>>k>>a;
    	k--;
    	while(k--){
			cin>>b;
			mer(a,b);
		}
    }
	for(int i=0;i<=n-1;i++){
		if(find(0) == find(i)) ans++;
	}
    cout<<ans;
    return 0;
}

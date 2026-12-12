#include<bits/stdc++.h>
using namespace std;
int n,m,a,b,op,fa[5001],size_[5001],c[5001],s[5001],ans;
int find(int x){
	return fa[x]==x ? x : fa[x]=find(fa[x]);
}
void mer(int x, int y) {
    x = find(x),y = find(y);
    if(size_[x]>size_[y]) swap(x,y);
    if(x!=y){
        fa[x] = y;
		size_[x] += size_[y];
    }
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>c[i];
	for(int i=1;i<=n;i++){
		fa[i]=i;
		size_[i]=1;
	}
    while(m--){
    	cin>>a>>b;
		mer(a,b);
    }
    for(int i=1;i<=n;i++) s[find(i)] += c[i];
    for(int i=1;i<=n;i++){
		if(ans<s[i]) ans=s[i];
	}
	cout<<ans;
    return 0;
}

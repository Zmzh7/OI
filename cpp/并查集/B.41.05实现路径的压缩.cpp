#include<bits/stdc++.h>
using namespace std;
int n,m,a,b,fa[1001],ans;
int find(int x){
	return fa[x]==x ? x : fa[x]=find(fa[x]);
}
void mer(int x,int y){
	if(find(x)!=find(y)) fa[find(x)] = find(y);
}

int main(){
    cin>>n>>m;
	for(int i=1;i<=n;i++) fa[i]=i;
    while(m--){
        cin>>a>>b;
        mer(a,b);
    }
    for(int i=1;i<=n;i++){
		if(find(i)==i) ans++;
	}
	cout<<ans;
    return 0;
}

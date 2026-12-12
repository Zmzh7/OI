#include<bits/stdc++.h>
using namespace std;
int n,m,a,b,op,fa[5001],size_ [1001];
int find(int x){
	return fa[x]==x ? x : fa[x]=find(fa[x]);
}
void mer(int x, int y) {
    x = find(x),y = find(y);
    if(x!=y){
        fa[y] = x;
		size_[x] += size_[y];
    }
}
int main(){
    cin>>n>>m;
	for(int i=1;i<=n;i++){
		fa[i]=i;
		size_[i]=1;
	}
    while(m--){
    	cin>>op;
    	if(op==1){
			cin>>a>>b;
			mer(a,b);
		}else{
			cin>>a;
			cout<<size_[find(a)]<<'\n';
		}
        
    }
    return 0;
}

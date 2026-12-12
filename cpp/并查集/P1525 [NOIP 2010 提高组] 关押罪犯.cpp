#include<bits/stdc++.h>
using namespace std;
struct edge{
	int a,b,c;
}e[100001];
int n,m,ans,fa[20001],f[20001];
int find(int x){
	return fa[x]==x ? x : fa[x]=find(fa[x]);
}
void mer(int x,int y){
	if(find(x) != find(y)) fa[find(x)] = find(y);
}
bool cmp(edge x,edge y){
	return x.c>y.c;
}

int main(){
	cin>>n>>m;
	for(int i=0;i<m;i++) cin>>e[i].a>>e[i].b>>e[i].c;
	for(int i=1;i<=n;i++) fa[i]=i;
	sort(e,e+m,cmp);
	for(int i=0;i<m;i++){
		int a=e[i].a,b=e[i].b;
		if(find(a)==find(b)){
			ans = e[i].c;
			break;
		}
		if(f[a]) mer(f[a],b);
		else f[a]=b;
		if(f[b]) mer(f[b],a);
		else f[b]=a;
	}
	cout<<ans;
    return 0;
}

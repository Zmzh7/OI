/*
重点注意，删除某个点i后，如果 n-sz[i](sz[i]是i自己挂住的子节点数)>n/2则不满足条件
同时要判断 i后，i的子节点 v1,v2 这些 sz[v1] sz[v2]是否超过 n/2
*/
#include<bits/stdc++.h>
using namespace std;
int n,u,v,sz[10001];
vector<int> g[10005];
bool f[10001]; //f[i]用来该点i是否达到条件
void dfs(int u,int fa){
    sz[u]=1;//该点的子节点数
    bool flag = true;
    for(int i=0;i<g[u].size();i++){
        int v=g[u][i];
        if(v==fa) continue;
        dfs(v,u);
        //如果这个节点u它下面的某个节点v都已经超过n/2，则这个u不能删除
        //但是这里不能return，因为还需要把其它点的sz算出来
        if(sz[v]>n/2) flag=false;
        //dfs回溯的时候，把子节点的sz[v]加到该sz[u]里面
        sz[u]+=sz[v];
    }
    //如果删除这个点u之后，剩下的还会大于n/2，则不满足条件
    if(n-sz[u]>n/2) flag=false;
    if(flag) f[u]=true;
}

int main(){ 
    cin>>n;
    for(int i=1;i<n;i++){
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1,-1);
    bool found=false;
	for(int i=1;i<=n;i++){
		if(f[i]){
			cout<<i<<endl;
			found=true;
		}
	}
	if(!found) cout<<"NONE"<<endl;
    return 0;
}

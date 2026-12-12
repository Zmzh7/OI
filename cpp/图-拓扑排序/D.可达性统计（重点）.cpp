#include<bits/stdc++.h>
using namespace std;
int n,m,u,v,d[30001],top[30001],len,t;
vector<int>g[30001];
queue<int>q;
bitset<30001>f[30001];
void topsort(){
    for(int i=1;i<=n;i++){
        if(d[i]==0) q.push(i);
    }
    while(!q.empty()){
        t=q.front();
        q.pop();
        top[++len] = t;
        for(int j=0;j<(int)g[t].size();j++){
            if(--d[g[t][j]]==0) q.push(g[t][j]);    //g[t][j]表示节点t的第j条出边指向的后继节点编号
        }
    }
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie();
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        cin>>u>>v;
        g[u].push_back(v);
        d[v]++;
    }
    topsort();
    for(int i=n;i>=1;i--){
        t=top[i];
        f[t][t]=1;                                  //可以到达它自己本身
        for(int j=0;j<(int)g[t].size();j++) f[t] |= f[g[t][j]]; 
    }
    for(int i=1;i<=n;i++) cout<<f[i].count()<<'\n';
    return 0;
}

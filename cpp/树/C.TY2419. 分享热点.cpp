#include<bits/stdc++.h>
using namespace std;
vector<int>vi[10001];
int n,cnt,a,b;
bool wifi[10001];
void dfs(int u,int fa){
    bool flag=0;
    for(int i=0;i<vi[u].size();i++){
        int v=vi[u][i];
        if(v==fa) continue;
        dfs(v,u);
        if(wifi[v])
            flag=1;
    }
    if(!flag && !wifi[u] && !wifi[fa]){
        wifi[fa]=true;
        cnt++;
    }
}

int main(){
    cin>>n;
    for(int i=1;i<n;i++){
        cin>>a>>b;
        vi[a].push_back(b);
        vi[b].push_back(a);
    }
    dfs(1,-1);
    cout<<cnt;
}

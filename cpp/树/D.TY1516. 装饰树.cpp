#include<bits/stdc++.h>
using namespace std;
long long n,p,c[100001],t[100001],ac[100001],minx[100001],ans;
vector<int>v[100001];
void dfs(int x){
    minx[x]=t[x];
    for (int i=0;i < v[x].size();i++){
        int y=v[x][i];
        dfs(y);
        ac[x] += ac[y];
        minx[x]=min(minx[x],minx[y]);
    }
    if (ac[x] < c[x]){
        ans += minx[x] * (c[x] - ac[x]);
        ac[x]=c[x];
    }
}

int main(){
    cin>>n;
    for (int i=1;i <= n;i++){
        cin>>p>>c[i]>>t[i];
        if (p != -1)
            v[p].push_back(i);
    }
    dfs(1);
    cout << ans;
    return 0;
}

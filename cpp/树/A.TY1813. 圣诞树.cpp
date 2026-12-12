#include<iostream>
#include<vector>
#include<string>
using namespace std;
int n,f[101],aa[101],ans,sum;
vector <int>g[101];
string s;
int dfs(int u){
	if(f[u]) return f[u];
	int maxn=0;
	for(int i=0;i<g[u].size();i++){
		maxn=max(maxn,dfs(g[u][i]));
	}
	return f[u]=aa[u]+maxn;
}

int main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>aa[i];
		getline(cin,s);
		for(int j=1;j<=s.size();j++){
			if(s[j]>='0'&&s[j]<='9'){
				sum=sum*10+s[j]-'0';
			}else{
				g[i].push_back(sum);
				sum=0;
			}
		}
	}
	for(int i=1;i<=n;i++){
		ans=max(ans,dfs(i));
	}
	cout<<ans;
}

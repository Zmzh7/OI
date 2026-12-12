#include<bits/stdc++.h>
using namespace std;
int r,c,a[251][251],t,q,ans,cnt;	//. 表示空地，# 表示栅栏，o 表示羊，v 表示狼，羊和狼所在的格子都是空地。
char ch;
bool cmp=true;
void dfs(int x,int y){
	//cout<<"dfs("<<x<<','<<y<<");\n";
	if(!a[x][y]){
		cmp=true;
		return ;
	}
	if(a[x][y]==2) ans++;
	if(a[x][y]==3) cnt++;
	a[x][y]=0;
	dfs(x+1,y);
	dfs(x,y+1);
	dfs(x-1,y);
	dfs(x,y-1);
}

int main(){
	cin>>r>>c;
	for(int i=1;i<=r;i++){
		for(int j=1;j<=c;j++){
			cin>>ch;
			if(ch=='#') a[i][j]=0;
			if(ch=='.') a[i][j]=1;
			if(ch=='o') a[i][j]=2;
			if(ch=='v') a[i][j]=3;
		}
	}
	for(int i=1;i<=r;i++){
		for(int j=1;j<=c;j++){
			if(a[i][j]){
				cmp=false;
				ans=cnt=0;
				dfs(i,j);
				if(cmp){
					//cout<<666;
					if(ans>cnt){
						t+=ans;
					}else{
						q+=cnt;
					}
				}
			}
		}
	}
	cout<<t<<' '<<q;
	return 0;
}

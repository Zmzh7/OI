#include<bits/stdc++.h>
using namespace std;
int n,m,d[100001],cnt,ans;                          //d[i]表示点i有多少个入度 
int money[100001];  								//存储每个员工的奖金
vector<int>g[100001];
void topsort(){                             		//拓扑排序 
    queue<int>q;                          			//初始化 
    for(int i=1;i<=n;i++){							//入度为0的节点初始奖金为100
        if(d[i]==0){
			money[i] = 100;
            q.push(i);
        }
    }
    while(!q.empty()){                      		//处理直到队列为空 
        int t=q.front();                    		//令t为队头
		cnt++;/*
        ans+=(100+cnt);*/
        q.pop();
        for(int j=0;j<(int)g[t].size();j++){ 		//遍历连t的边 
        	money[g[t][j]] = max(money[g[t][j]], money[t] + 1);
            d[g[t][j]]--;                         	//删除t->j这条边
            if(d[g[t][j]]==0) q.push(g[t][j]);      //若点j入度为0,加入队列处理
        }
    }
    if(cnt==n){                   					//若队列中点的个数等于0,即拓扑排序成功,则输出拓扑排序 
        long long total = 0;
		for(int i = 1; i <= n; i++) {
		    total += money[i];
		}
		cout << total;
    }else{                                  		//否则输出Poor Xed
        cout<<"Poor Xed";
    }
}
 
int main(){
    scanf("%d%d",&n,&m);
    int u,v;
    for(int i=1;i<=m;i++){
        scanf("%d%d",&u,&v);
        g[v].push_back(u);
        d[u]++; 
    }
    topsort();
    return 0;
}

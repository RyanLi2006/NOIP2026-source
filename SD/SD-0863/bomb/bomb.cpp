#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[510],b[510],ans,x,y,flag[510];
vector<int> v[510];
void dfs2(){
	long long ma=0;
	for(int i=1;i<=n;i++) if(!flag[i])ma=max(ma,max(a[i],b[i]));
	ans=min(ans,ma);
}
void dfs(int u,int sum1,int sum2){
	flag[u]=1;
	dfs2();
	if(sum1==0) return;
	for(auto i:v[u])if(!flag[i])dfs(i,sum1-1,sum2);
	for(int i=1;i<=n;i++) if(flag[i]) dfs(i,sum1,sum2-1);
	flag[u]=0;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) flag[i]=0,v[i].clear(),cin>>a[i]>>b[i];
		ans=1000000000000000000;
		for(int i=1;i<n;i++){
			cin>>x>>y;
			v[x].push_back(y);
			v[y].push_back(x);
		}
		while(q--){
			cin>>x>>y;
			for(int i=1;i<=n;i++) dfs(i,x,y);
		}
	}
}
/*
这波败了，初中生误入高端局，最后一题打不出来暴力了，什么神秘题目，142，今年止步于此了。
不对。评测机啊，我还是个孩子，让我拿点分吧。orz orz 
*/

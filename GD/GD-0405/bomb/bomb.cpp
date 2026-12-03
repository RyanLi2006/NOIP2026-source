#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,m,i;
void dfs1(int x,int y){
	tr.push_back(x);
	f1[x]=f2[x]=f3[x]=0;
	for(auto i:v[x]){
		if(i==y)continue;
		dfs1(i,x);
		if(dp[i]>f1[x]){
			f3[x]=f2[x];
			f2[x]=f1[x];
			f1[x]=dp[i];
		}else if(dp[i]>f2[x]){
			f3[x]=f2[x];
			f2[x]=dp[i];
		}else if(dp[i]>f3[x])f3[x]=dp[i];
	}
	dp[x]=f1[x]+f2[x]+a[x];
}
void dfs2(int x,int y){
	if(y){
		if(f1[y]==dp[i])z=dp[y]-f1[y]+f3[y];
		else if(f2[y]==dp[i])z=dp[y]-f2[y]+f3[y];
		if(z>f1[x]){
			f3[x]=f2[x];
			f2[x]=f1[x];
			f1[x]=z;
		}else if(z>f2[x]){
			f3[x]=f2[x];
			f2[x]=z;
		}else if(z>f3[x])f3[x]=z;
		dp[x]=f1[x]+f2[x]+a[x];
	}
	for(auto i:v[x]){
		if(i==y)continue;
		dfs2(i,x);
	}
}
bool check(int d){
	for(i=1;i<n;i++){
		if(b[x[i]]>d&&b[y[i]]>d){
			v[x[i]].push_back(y[i]);
			v[y[i]].push_back(x[i]);
		}else{
			p[x[i]].push_back(y[i]);
			p[y[i]].push_back(x[i]);
		}
	}
	for(i=1;i<=n;i++){
		if(!f[i]){
			tr.clear();
			dfs1(i,0);
			dfs2(i,0);
			rt=i;
			for(auto j:tr)if(dp[j]<dp[rt])rt=j;
			if(dp[rt]>d)need.push_back(rt);
		}
	}
	sort(need.begin(),need.end());
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(i=1;i<n;i++)cin>>x[i]>>y[i];
		while(q--){
			cin>>w>>r;
			L=1;
			R=1e9;
			while(L<=R){
				M=L+R>>1;
				if(check(M))R=M-1;
				else L=M+1;
			}
			cout<<R+1<<'\n';
		}
	}
	return 0;
}
/*
二分答案,删掉上限<=mid的点,去掉b限制.
不断删叶子.
拆弹路程=总边数*2-直径-第二直径
考虑找出最后引爆点,然后贪心找叶子,建虚树.
一定找最小引爆点? 
f[i]表示当前位置威力
g[i]表示已经用了i 
*/

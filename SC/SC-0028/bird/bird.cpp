#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr bool online=1;
constexpr int mod=1e9+7;
int c,t,n,m,a[5005],tmp[7],cnt[40];
bool vis[117650]; int ans,cv;
inline void dfs(){
	int idmp=0;
	for(int i=1;i<=n;++i)
		idmp=idmp*7+tmp[i];
	if(vis[idmp])return;
	vis[idmp]=1; int ct[7],sm=0;
	for(int i=1;i<=n;++i) sm+=tmp[i];
	memcpy(ct,tmp,sizeof tmp); cnt[sm]++;
	for(int i=1;i<=n;++i)
		for(int j=i;j<=n;++j){
			memcpy(tmp,ct,sizeof ct);
			for(int k=i;k!=j;++k) tmp[k]=j;
			for(int k=j;k<=n;++k) tmp[k]=j,dfs();
		}
}
signed main(){
	if(online)
		freopen("bird.in","r",stdin),
		freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	for(cin>>c>>t;t;t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		/*
		每一次可以选择 [l,r] 并将其修改为 p，其中 l<=p<=r
		看每一种总和的方案数

		考虑一下什么序列是可达的？
		你不能把非 0 的变成 0
		整个序列当中至少需要有一个元素满足 b_i=i
		特别的，初始数值的我们认为合法

		竟然一点思路都没有，骗分的难度上涨了一大截
		那不是难受炸了吗喵呜～

		我好像真的只会 8pts，那就有啥吃啥吧喵
		*/
		for(int i=1;i<=6;++i) tmp[i]=a[i];
		memset(vis,0,sizeof vis);
		memset(cnt,0,sizeof cnt);
		dfs(); cv=1; ans=0;
		for(int i=0;i<=n*n;++i)
			ans=(ans+cnt[i]*cv)%mod,
			cv=cv*m%mod;
		cout<<ans%mod<<endl;
	}
	return 0;
}
//1112 passed 8pts samples exp 8pts.
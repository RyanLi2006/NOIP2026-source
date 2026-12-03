#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=5e3+10,P=1e9+7;
LL n,p,a[N],ans;
unordered_map<LL,bool> vis;
void dfs(vector<int> s)
{
	LL H=0,sum=0;
	for(auto x:s) sum+=x,H=(H*13331+x+1)%P;
	if(vis[H]) return;
	vis[H]=1;
	LL pw=1;
	while(sum--) pw=pw*p%P;
//	if(n==3)
//	{
//	printf("[");
//	for(auto x:s) printf("%d ",x);
//	printf("]\n");
//	}
	ans=(ans+pw)%P;
	for(int x=1;x<=n;x++)
	{
		for(int l=1;l<=x;l++)
			for(int r=x;r<=n;r++)
			{
				vector<int> t=s;
				for(int j=l-1;j<=r-1;j++) t[j]=x;
				dfs(t);
			}
	}
}
void solve()
{
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n;i++) scanf("%lld",a+i);
	vis.clear(); ans=0;
	vector<int> zxz;
	for(int i=1;i<=n;i++) zxz.push_back(a[i]);
	dfs(zxz);
	printf("%lld\n",ans);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	LL c,T;
	scanf("%lld%lld",&c,&T);
	while(T--) solve();
	return 0;
}


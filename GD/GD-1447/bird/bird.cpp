#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=1e9+7;
int n,p,a[N];
ll ans;
array<int,10>q;
map<array<int,10>,bool>mp,umap;
ll qpow(ll a,int b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)	ans=ans*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return ans;
}
void dfs()
{
	if(mp[q])	return;
	mp[q]=1;
	ll sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=q[i];
	}
	ans=(ans+qpow(p,sum))%mod;
	array<int,10>qq=q;
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			for(int k=l;k<=r;k++)
			{
				q=qq;
				for(int j=l;j<=r;j++)
				{
					q[j]=k;
				}
				dfs();
			}
		}
	}
}
void solve()
{
	mp=umap;
	ans=0;
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		q[i]=a[i];
	}
	dfs();
	printf("%lld\n",ans);
}
signed main()
{
	 freopen("bird.in","r",stdin);
	 freopen("bird.out","w",stdout);
	int cid,T;
	scanf("%d%d",&cid,&T);
	while(T--)	solve();
	return 0;
}

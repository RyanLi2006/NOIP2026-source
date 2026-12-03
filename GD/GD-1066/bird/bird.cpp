#include<bits/stdc++.h>
#define mod 1000000007
#define int long long
using namespace std;
int a[1005],n,p;
int pw[1005];
map<vector<int>,int> mp;
int ans=0;
void bf(vector<int> nw)
{
	if(mp.count(nw)) return;
	int d=0;
	for(int i=1;i<=n;i++) d+=nw[i];
	(ans+=pw[d])%=mod;
	mp[nw]=1;
	for(int x=1;x<=n;x++)
	{
		vector<int> to1=nw;
		for(int l=x;l>=1;l--)
		{
			to1[l]=x;
			vector<int> to2=to1;
			for(int r=x;r<=n;r++)
			{
				to2[r]=x;
				bf(to2);
			}
		}
	}
}
void solve()
{
	ans=0,mp={};
	scanf("%lld%lld",&n,&p);
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
	vector<int> nw;
	nw.push_back(0);
	for(int i=1,x;i<=n;i++)
	{
		scanf("%lld",&x);
		nw.push_back(x);
	}
	bf(nw);
	printf("%lld\n",ans);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--) solve();
}

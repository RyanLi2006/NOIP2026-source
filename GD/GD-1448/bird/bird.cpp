#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int n;ll p;
int a[N];
unordered_map<ull,int>mp,tttt;
ll Ans;
ll qpow(ll x,ll y)
{
	ll Res=1;
	while(y)
	{
		if(y&1)Res=Res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return Res%mod;
}
void dfs()
{
	ull t=0;int sum=0;
	for(int i=1;i<=n;++i)
	{
		t=t*100+a[i];sum+=a[i];
	}
	if(mp.count(t))return;
	mp[t]=1;Ans=(Ans+qpow(p,sum)%mod)%mod;
	int b[N];
	for(int i=1;i<=n;++i)
	{
		b[i]=a[i];
	}
	for(int i=1;i<=n;++i)
	{
		for(int l=i;l>=1;--l)
		{
			a[l]=i;
			for(int r=i;r<=n;++r)a[r]=b[r];
			for(int r=i;r<=n;++r)
			{
				a[r]=i;
				dfs();
			}
		}
		for(int j=1;j<=n;++j)a[j]=b[j];
	}
}
void solve()
{
	Ans=0;
	mp=tttt;
	cin>>n>>p;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
	}
	dfs();
	cout<<Ans%mod<<"\n";
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
}

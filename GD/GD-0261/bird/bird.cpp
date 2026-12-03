#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define ld long double

const int maxn=5000+10;
const ll prime=13331,mod=1e9+7;

int C,T,n;
ll p,ans;
int a[maxn],tmp[maxn];
bitset<mod>vis;

inline ll qpow(ll a,ll b)
{
	ll ans=1;
	while (b)
	{
		if (b&1) ans=a*ans%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}

inline int Hash(int *tmp)
{
	ll val=0;
	for (int i=1;i<=n;i++)
	{
		val=((val*prime%mod)+tmp[i])%mod;
	}
	return val;
}

inline void calc(int *tmp)
{
	ll S=0;
	for (int i=1;i<=n;i++)
	{
		S+=tmp[i];
	}
	ans=(ans+qpow(p,S))%mod;
	return;
}

inline void dfs(int *lst)
{
	int tmp[n+1];
	for (int i=1;i<=n;i++)
	{
		tmp[i]=lst[i];
	}
	for (int l=1;l<=n;l++)
	{
		for (int r=l;r<=n;r++)
		{
			for (int m=l;m<=r;m++)
			{
				for (int i=l;i<=r;i++)
				{
					tmp[i]=m;
				}
				ll H=Hash(tmp);
				if (!vis[H])
				{
//					for (int j=1;j<=n;j++) cout<<tmp[j]<<" ";
//					cout<<"\n";
					calc(tmp);
					vis[H]=true;
					dfs(tmp);
				}
				for (int i=l;i<=r;i++)
				{
					tmp[i]=lst[i];
				}
			}
		}
	}
}

inline void solve()
{
	cin>>n>>p;
	vis.reset();
	ans=0;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	dfs(a);
	if (!vis[Hash(a)]) calc(a);
	cout<<ans<<"\n";
	return;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	
	cin>>C>>T;
	while (T--) solve();
	
	return 0;
}

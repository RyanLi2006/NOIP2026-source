#include<bits/stdc++.h>
using ll=long long;
using namespace std;
constexpr int N=16;
constexpr int mod=1e9+7;
int n, p, a[N+1];
ll f[N+1][N+1][1<<N], s[1<<N], P[N*N], iP[N*N];
ll qpow(ll a, ll b)
{
	ll res=1;
	for(; b; b>>=1, a=a*a%mod) if(b&1) res=res*a%mod;
	return res;
}
int v[N], bj[N];
void work()
{
	cin>>n>>p;
	for(int i=1; i<=n; i++) cin>>a[i];
	P[0]=iP[0]=1;
	for(int i=1; i<=n*n; i++) P[i]=P[i-1]*p%mod, iP[i]=qpow(P[i], mod-2);
	f[0][0][0]=1;
	for(int i=1; i<=n; i++)
	{
		for(int j=0; j<1<<i; j++)
		{
			for(int lst=0; lst<=i; lst++)
			{
				f[i][j][lst]=0;
			}
		}
		for(int j=0; j<1<<(i-1); j++)
		{
			for(int lst=0; lst<=i; lst++)
			{
				//向右连边
				f[i][j+(1<<i-1)][lst]=(f[i][j+(1<<i-1)][lst]+f[i-1][j][lst])%mod;
				if(!j)
				{
					if(a[i]<=lst || a[i]>i)
					{
						f[i][j][i]=(f[i][j][i]+f[i-1][j][lst]*P[a[i]])%mod;
					}
					for(int k=lst+1; k<i; k++)
						f[i][j][lst]=(f[i][j][lst]+f[i-1][j][lst]*P[k])%mod;
				}
				else
				{
					int mx=__lg(j)+2;
					for(int k=max(mx, lst+1); k<i; k++)
					{
						f[i][j][lst]=(f[i][j][lst]+f[i-1][j][lst]*P[k])%mod;
					}
					f[i][j-(1<<mx-2)][lst]=(f[i][j-(1<<mx-2)][lst]+f[i-1][j][lst]*P[i]%mod*P[mx-1]%mod)%mod;
				}
			}
		}
		for(int lst=0; lst<=i; lst++)
		{
			for(int j=0; j<(1<<i); j++)
			{
				s[j]=f[i][j][lst]*P[__builtin_popcount(j)*i]%mod;
			}
			for(int j=0; j<i; j++)
			{
				for(int k=0; k<1<<i; k++)
				{
					if(!(k>>j&1))
					{
						if(a[j+1]!=i)
							s[k]=(s[k]+s[k+(1<<j)])%mod;
					}
				}
			}
			for(int j=0; j<(1<<i); j++)
			{
				f[i][j][lst]=s[j]*iP[__builtin_popcount(j)*i]%mod;
			}
		}
	}
	ll res=0;
	for(int lst=0; lst<=n; lst++) res=(res+f[n][0][lst])%mod;
	cout<<res<<'\n';
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T;
	cin>>c>>T;
	while(T--) work();
}
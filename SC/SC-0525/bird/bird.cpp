#include<bits/stdc++.h>

#define int long long 
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N = 117649 + 10,Mod = 1e9 + 7;
int n,p,a[100],ans;bool f[N];
int qpow(int x,int k)
{
	int ans = 1;
	while(k)
	{
		if(k&1) ans = ans * x % Mod;
		x = x * x % Mod;
		k >>= 1;
	}
	return ans;
}
void dfs(int x)
{
	if(f[x]) return ;
	f[x] = 1;int zb=x,sm = 0,S = 0;
	for(int i=1;i<=n;i++) {sm += zb % 7;S = S * 7 + zb % 7;zb /= 7;}
	ans += qpow(p,sm);
	for(int i=1;i<=n;i++)
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++)
			{
				int ns = 0;zb = S;
				for(int k=1;k<=n;k++) 
				{
					if(k >= l && k <= r) ns = ns * 7 + i;
					else ns = ns * 7 + zb % 7;
					zb /= 7;
				}
				dfs(ns);
			}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)
	{
		memset(f,0,sizeof f);
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		int s = 0;ans = 0;
		for(int i=1;i<=n;i++) s = s * 7 + a[i];
		dfs(s);cout<<ans<<"\n";
	}
	return 0;
}//I love CCF
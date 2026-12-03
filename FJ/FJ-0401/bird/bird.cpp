#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
const ll N = 16,mod = 1e9+7;
ll c,t,n,p;
ll a[N],b[N];
bool vis[1<<N];
ll cnt;
ll bin_pow(ll x,ll y)
{
	ll res = 1;
	while(y)
	{
		if(y&1) res = (res *x)%mod;
		x = x*x%mod;
		y >>= 1;
	}
	return res;
}
ll dfs(ll step,ll state,ll sum)
{
	if(step > (1<<N)) return 0;
	ll res = 0;
	for(int i = 1;i < n;i++)
	{
		for(int j = i+1;j <= n;j++)
		{
			ll kds,pos = 0;
			pos = ((1<<j)-1)^((1<<i)-1);
			kds = kds|pos;
			if(!vis[kds])
			{
				vis[kds] = 1;
				for(int k = i;k <= j;k++) sum -= b[k];
				for(int k = i;k <= j;k++)
				{
					for(int l = i;l <= j;l++) b[l] = k;
					sum = (sum+k)%mod;
				}
				res = (res + bin_pow(p,sum))%mod;
				res = (res+dfs(step+1,kds,sum))%mod;
			}
		}
	}
	return res;
}
void solve()
{
	cnt = 0;
	cin>>n>>p;
	for(int i = 1;i <= n;i++) cin>>a[i];
	if(n == 1) cout<<bin_pow(p,a[1])+bin_pow(p,1)<<"\n";
	else cout<<dfs(0,0,0)<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

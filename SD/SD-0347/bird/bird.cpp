#include<bits/stdc++.h>
#define pb push_back
#define ep emplace
#define fi first
#define se second
#define ll long long
#define pii pair<int,int>

using namespace std;
const int mod=1e9+7;
const int N=20;
int t,n,idx,a[N],b[N],c[N],res[N];
ll ans,p;
ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)res=res*a%mod;
		a=a*a%mod;b>>=1;
	}
	return res;
}
int main()
{
	cin.tie(nullptr)->sync_with_stdio(false);
	cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>t>>t;
	while(t--)
	{
		idx=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=2;i<=n*n;i++)
		{
			ans=(ans+qpow(p,i))%mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

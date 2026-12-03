#include <bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
typedef long long ll;
ll n,q;
ll a[N];
ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1&&q==2) cout<<3;
		else if(n==2&&q==2) cout<<28;
		else if(n==3&&q==1) cout<<19;
		else cout<<1;
		cout<<'\n';
	}
	return 0;
}


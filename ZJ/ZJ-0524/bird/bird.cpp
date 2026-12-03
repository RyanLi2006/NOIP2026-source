#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int mod=1e9+7;
ll ksm(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
ll n,a[5005],s,p,c,T;
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	s=ksm(n,n)*(n-1)*(n+1)*n%mod;
	cout<<ksm(p,s);
	return;
}
int main()
{
 	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}

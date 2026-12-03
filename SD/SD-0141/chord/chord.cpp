#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb push_back
long long a,b;
long long calc(long long i,long long a,long long b)
{
	long long c=(i-a%i)%i;
	return (a+c)*(b+c)/i;
}
void solve()
{
	cin>>a>>b;
	if(b<a) swap(b,a);
	if(b==a)
	{
		cout<<b<<'\n';
		return;
	}
	long long t=b-a;
	long long ans=4e18;
	for(long long i=1;i*i<=t;i++)
	{
		if(t%i==0) ans=min(ans,calc(i,a,b)),ans=min(ans,calc(t/i,a,b));
	}
	cout<<ans<<'\n';
}
int c;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _;cin>>c>>_;while(_--) solve();
	return 0;
}

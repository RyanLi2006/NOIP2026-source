#include<bits/stdc++.h>
#define int long long
using namespace std;
// const int N=;
int a,b,ans,c;
void cul(int x)
{
	int aa=(a+x-1)/x*x,bb=(b+x-1)/x*x;
	ans=min(ans,aa*bb/__gcd(aa,bb));
	// cout<<aa*bb/__gcd(aa,bb)<<' ';
}
void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	ans=a*b/__gcd(a,b),c=abs(a-b);
	for(int g=1;g*g<=c;++g)
	{
		if(c%g==0)
		{
			cul(g);
			cul(c/g);
		}
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t,c;
	for(cin>>c>>t;t;--t) solve();
	return 0;
}
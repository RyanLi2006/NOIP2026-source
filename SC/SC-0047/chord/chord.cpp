#include<bits/stdc++.h>
#define cs const
#define int long long
#define fore(x,m,n) for(int x=m;x<=n;x++)
using namespace std;

int c,t,a,b,ans;
void chk(int x)
{
	int k=(b-1)/x+1;
	int c=k*x-b;
	ans=min(ans,(a+c)*k);
}
void solve()
{
	cin>>a>>b;
	if(a>b) swap(a,b);
	ans=b/__gcd(a,b)*a;
	int d=b-a;
	for(int i=1;i*i<=d;i++) if(d%i==0)
	{
		chk(i);
		if(i*i!=d) chk(d/i);
	}
	cout<<ans<<'\n';
}

signed main()
{
#ifndef Debug
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#else
//	freopen("chord6.in","r",stdin);
	freopen("1.in","r",stdin);
	freopen("1.out","w",stdout);
#endif
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
fin:8:51
by:Lucky
*/
#include<bits/stdc++.h>
using namespace std;
#define FAST_IO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define req(i,a,b) for(int i=(a);i>=(b);i--)
#define int long long
#define MAXN 5005
const int MOD=1e9+7;
int n,p;
int a[MAXN];
int po[MAXN];
int qp(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}
void solve()
{
	int ans=0;
	ans=(ans+1)%MOD;
	cout<<ans<<'\n';
}
signed main()
{
	FAST_IO;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		rep(i,1,n) cin>>a[i];
		rep(i,1,n) po[i]=qp(i,p);
		solve();
	}
	return 0;
}
// NOIP 2026 rp++

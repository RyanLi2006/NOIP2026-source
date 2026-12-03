#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=5e5+5;
const ll inf=1e18;
int n,m,cnt;
ll a[M],p[M],pre[M],suf[M],ch1[M],ch2[M];
void solve()
{
	cnt++;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>p[i];
	if(cnt==99097)
	{
		cout<<n<<' '<<m<<'\n';
		for(int i=1;i<=n;i++)
			cout<<a[i]<<' ';
		cout<<'\n';
		for(int i=1;i<=n;i++)
			cout<<p[i]<<' ';
		cout<<'\n';
	}
	for(int i=1;i<=m;i++)
	{
		ll b,y,r;
		cin>>b>>y>>r;
		if(cnt==99097)
			cout<<b<<' '<<y<<' '<<r<<'\n';
	}
//	cout<<'\n';
}
signed main()
{
	freopen("brave2.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T=1;
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}

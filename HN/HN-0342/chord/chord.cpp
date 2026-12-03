#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=3.5e4+5;
const ll inf=1e18;
int n,m;
ll work(ll x,ll y)
{
	if(x==y)
		return x;
	if(x<y)
		swap(x,y);
	ll t=x-y,res=inf;
	for(ll i=1;i<=sqrt(t);i++)
	{
		if(t%i)
			continue;
		ll now1=i,now2=t/i,t1=(now1-y%now1)%now1,t2=(now2-y%now2)%now2;
		res=min({res,(x+t1)/now1*(y+t1),(x+t2)/now2*(y+t2)});
		
	}
	return res;
}
void solve()
{
	cin>>n>>m;
	cout<<work(n,m)<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T=1;
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}

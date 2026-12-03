#include<bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long long ll;
const int N=1e5;
int C,t;
ll a,b;
ll delta;
int d[100][2],sc;
ll gcd(ll x,ll y)
{
	if(y==0)return x;
	return gcd(y,x%y);
}
void cal(int x)
{
	sc=0;
	int B=sqrt(x),cnt=0;
	for(int i=2;i<=B;i++)
	{
		if(x%i==0)
		{
			cnt=0;
			++sc;
			//cout<<sc<<" "<<i<<"\n";
			while(x%i==0) cnt++,x/=i;
			d[sc][0]=i;
			d[sc][1]=cnt;
		}
	}
	if(x!=1)d[++sc][0]=x,d[sc][1]=1;
}
ll res=1;
ll ans=inf;
void dfs(int step)
{
	if(step>sc)
	{
		if(res<a%delta)return;
		ll u=a/delta*delta;
		ll v=b/delta*delta;
		ans=min(ans,(u+res)*(v+res)/gcd(u+res,v+res));
		return;
	}
	for(int i=0;i<=d[step][1];i++)
	{
		dfs(step+1);
		res*=d[step][0];
	}
	for(int i=0;i<=d[step][1];i++)
	{
		res/=d[step][0];
	}
}
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	delta=b-a;
	if(delta==0)
	{
		cout<<a<<"\n";
		return;
	}
	cal(delta);
	res=1;
	ans=1ll*a*b/gcd(a,b);
	dfs(1);
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while(t--) solve();
	return 0;
}

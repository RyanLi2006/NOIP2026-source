#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+10;
const int mod=1e9+7;
ll ans,p,n,a[N],b[N];
ll qpw(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int x,ll sum,int st,bool f)
{
	if(x==n+1)
	{
		ans+=qpw(p,sum);
		cout<<ans<<"\n";
		return;
	}
	if(a[x]>x)f=1;
	if(f)dfs(x+1,sum+a[x],x+1,0);
	else dfs(x+1,sum+a[x],st,0);
	for(int i=st;i<=n;i++)
	{
		b[i]=i;
		if(f)dfs(x+1,sum+i,x+1,0);
		else dfs(x+1,sum+i,st,0);
	}
}
void solve()
{
	ans=0;
	scanf("%d%lld",&n,&p);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	dfs(1,0,1,0);
	printf("%lld\n",ans);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int id,t;
	cin>>id>>t;
	while(t--)solve();
	return 0;
}

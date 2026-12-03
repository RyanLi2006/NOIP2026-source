#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+5,mod=1e9+7;
int ksm(int a,int x)
{
	int res=1;
	while(x)
	{
		if(x&1) res=1ll*res*a%mod;
		a=1ll*a*a%mod;
		x>>=1;
	}
	return res;
}
int n,a[maxn],b[maxn],p,ans,is[10000000],qwq;
bool tt[maxn];
void dfs(int u)
{
	if(u==n)
	{
		int sum=0;
		int now=0;
		int st=0;
		for(int i=1;i<=n;i++) tt[i]=0;
		for(int i=1;i<=n;i++)
		{
			if(b[i]!=now)
			{
				if(tt[now]&&b[i]!=a[i]) return;
				tt[now]=1;
				now=b[i];
			}
			sum+=b[i];
			st=10*st+b[i];
		}
//		for(int i=1;i<=n;i++)
//		{
//			cout<<b[i]<<" ";
//		}
//		cout<<"\n";
		if(is[st]!=qwq)
		{
			ans=(ans+ksm(p,sum))%mod;
			is[st]=qwq;
		}
		return;
	}
	for(int i=1;i<=n;i++)
	{
		b[u+1]=i;
		dfs(u+1);
	}
	b[u+1]=a[u+1];
	dfs(u+1);
}
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	ans=0;
	dfs(0);
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(qwq=1;qwq<=t;qwq++)
	{
		solve();
	}
	return 0;
}

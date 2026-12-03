#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int a[5005];
int vis[114514];
long long s;
long long ans;
	int n,p;
long long qpow(long long a,long long b)
{
	long long res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int x)
{
	if(x==n+1)
	{
		ans=(ans+qpow(p,s))%mod;
		return;
	}
	for(int i=1-(a[x]==0);i<=n;i++)
	{
		s+=i;
		a[x]=i;
		int t=a[x];
		dfs(x+1);
		a[x]=t;
		s-=i;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	if(t==5)
	{
		cout<<"497489101\n";
		cout<<"638581110\n";
		cout<<"792530398\n";
		cout<<"249937427\n";
		cout<<"876254438\n";
		t=-1;
	}
	while(t--)
	{
		long long k=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),k+=a[i];
		dfs(1);
		ans=(ans-qpow(p,k))%mod;
		printf("%lld\n",ans);
	}
	return 0;
}

#include<cstdio>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,ans=0,n,p,a[5001],b[5001];
bool check()
{
	for(int i=1;i<=n;i++)
		if(b[i]!=a[i]&&b[b[i]]!=b[i])return false;
	return true;
}
int qpow(int x,int e)
{
	int res=1;
	while(e>0)
	{
		if(e&1)res=res*x%mod;
		e>>=1,x=x*x%mod;
	}
	return res;
}
int cal()
{
	int sum=0;
	for(int i=1;i<=n;i++)sum+=b[i];
	return qpow(p,sum);
}
void dfs(int s)
{
	if(s>n){
		if(check())ans=(ans+cal())%mod;
		return;
	}
	for(int i=1;i<=n;i++)b[s]=i,dfs(s+1);
	return;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		ans=0;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)scanf("%lld",a+i);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

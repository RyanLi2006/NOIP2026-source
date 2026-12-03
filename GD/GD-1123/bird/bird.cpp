//Author: mairuisheng
//#pragma GCC optimize(3)
#include<cstdio>
#include<map>
#include<algorithm>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;
	char s;
	s=getchar();
	while(s<48||s>57)
	{
		if(s=='-')f=-f;
		s=getchar();
	}
	while(s>47&&s<58)
	{
		x=(x<<3)+(x<<1)+s-48;
		s=getchar();
	}
	return x*f;
}
constexpr int N=5001,M=101,MOD=1e9+7;
int C;
int n,m;
int b[M],a[N];
map<int,bool> mp;
int ans;
int pm[M];
int Qpow(int x,int k)
{
	int res=1;
	for(;k;k>>=1)
	{
		if(k&1)res=res*x%MOD;
		x=x*x%MOD;
	}
	return res;
}
void Check()
{
	int x=0,s=0,i;
	for(i=1;i<=n;++i)
	{
		x=(x<<3)+(x<<1)+b[i];
		s+=b[i];
	}
	if(!mp.count(x))
	{
		mp[x]=true;
		if(m!=0)ans=(ans+Qpow(m,s))%MOD;
		else ans=(ans+1)%MOD;
	}
}
void dfs(int u)
{
	if(u==n+1)
	{
		Check();
		return;
	}
	dfs(u+1);
	int i,j,k;
	int c[M];
	for(i=1;i<=n;++i)c[i]=b[i];
	for(i=1;i<=pm[u];++i)
	{
		for(j=pm[u];j<=n;++j)
		{
			for(k=i;k<=j;++k)b[k]=pm[u];
			dfs(u+1);
			for(k=i;k<=j;++k)b[k]=c[k];
		}
	}
}
void Solve()
{
	n=read();
	m=read();
	int i;
	for(i=1;i<=n;++i)
	{
		b[i]=a[i]=read();
		pm[i]=i;
	}
	do
	{
		for(i=1;i<=n;++i)b[i]=a[i];
		dfs(1);
	}while(next_permutation(pm+1,pm+1+n));
	printf("%lld\n",ans);
	ans=0;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read();
	int T;
	T=read();
	while(T--)Solve();	
	return 0;
}

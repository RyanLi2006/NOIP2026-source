#include<bits/stdc++.h>
#define LL long long
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=1e5+10;
const int inf=1e9+10;
const int mod=1e9+7;
inline int read()
{
	int x=0,f=1; char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+c-48;
	return x*f;
}
int n,p;
int ans=0;
int a[N],val[N];
int qpow(int x,int m)
{
	int res=1;
	rep(i,1,m) res=res*x%mod;
	return res;
}
int fa[N];
int find(int x)
{
	return fa[x]=fa[x]==x?x:find(fa[x]);
}
void dfs(int x,int flag1,int flag2)
{
	if(x==n+1)
	{
		if(!flag1&&!flag2) return;
		rep(i,1,n)
		{
			fa[i]=i;
		}
		rep(i,1,n)
		{
			if(val[i]!=i)
			{
				if(find(i)==find(val[i])) return;
				fa[find(val[i])]=find(i);
			}
		}
		int res=0;
		rep(i,1,n) res+=val[i];
		ans+=qpow(p,res);
		ans%=mod;
		return;
	}
	if(a[x]==0) val[x]=0,dfs(x+1,flag1,flag2);
	rep(i,1,n)
	{
		val[x]=i;
		if(x==i) dfs(x+1,1,flag2);
		else if(a[x]!=i) dfs(x+1,flag1,0);
		else dfs(x+1,flag1,flag2);	
	}
}
void solve()
{
	n=read(),p=read(),ans=0;
	rep(i,1,n)
	{
		a[i]=read();
	}
	dfs(1,0,1);
	printf("%lld\n",ans);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	while(T--)
	{
		solve();	
	}
	return 0;
}


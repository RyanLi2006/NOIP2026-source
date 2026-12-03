#include<bits/stdc++.h>
#define ll long long
#define ac read()
using namespace std;
inline ll read()
{
	ll x=0,f=1;
	int c=getchar();
	while(!isdigit(c))
	{
		f=(c=='-')?-1:1;
		c=getchar();
	}
	while(isdigit(c))
	{
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
const int mod=1000000007;
const int N=100005;
int C,T;
int n,a[N];
ll p; 
inline ll MOD(ll a)
{
	return (a+mod)%mod;
}
inline ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=MOD(res*a);
		b>>=1;
		a=MOD(a*a); 
	}
	return res;
}
int vis[N],l[N],r[N];
ll sum,ans;
int b[N];
inline void check()
{
	for(int i=1;i<=n;++i)
	{
		b[i]=a[i];
	} 
	for(int i=1;i<=n;++i)
	{
		if(vis[i]==0) continue;
		for(int j=l[i];j<=r[i];++j)
		{
			b[j]=vis[i];
		}	
	} 
	for(int i=1;i<=n;++i)
	{
		sum=sum*10+b[i];
	}
}
map<int,int> mp;
inline void dfs(int x)
{
	if(x==n+1)
	{
		sum=0;
		check();
		if(mp[sum]==0)
		{
			ll Sum=0;
			for(int i=1;i<=n;++i)
			{
				Sum+=b[i];
			}
			ans=MOD(ans+qpow(p,Sum));
			mp[sum]=1;
		}
		return ;
	}
	for(int i=1;i<=n;++i){
		for(int L=1;L<=i;++L)
		{
			for(int R=i;R<=n;++R)
			{
				vis[x]=i,l[x]=L,r[x]=R; 
				dfs(x+1);
			}
		}
	}
	vis[x]=l[x]=r[x]=0;
	dfs(x+1);
}
inline void sub1()
{
	mp.clear();
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=ac,T=ac;
	while(T--)
	{
		n=ac,p=ac;
		for(int i=1;i<=n;++i)
		{
			a[i]=ac;
		}
		if(n<=10)
		sub1();
	}
	return 0;
}
/*

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/

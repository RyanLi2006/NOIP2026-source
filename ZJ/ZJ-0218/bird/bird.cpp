#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int Mod=1e9+7;
int c,t,n,p,a[N],b[N];
int qpw(int k)
{
	int base=p,q=k,ret=1;
	while(q)
	{
		if(q&1) ret=ret*base%Mod;
		base=base*base%Mod;
		q>>=1;
	}
	return ret;
}
void dfs(int rt)
{
	int mx=0;
	for(int i=1;i<rt;++i)
	{
		if(b[i]>=rt) mx=max(mx,b[i]);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
		
	}
	return 0;
}

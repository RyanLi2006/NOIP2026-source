#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,MOD=1e9+7;
int c,T,n,p;
int a[N],ans;
int qpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1) res=res*x%MOD;
		x=x*x%MOD,y>>=1;
	}
	return res;
}
void dfs(int x,int pre,int sum)
{
	if(x>n)
	{
		ans=(ans+qpow(p,sum))%MOD;
		return;
	}
	for(int i=pre;i<=n;i++)
		dfs(x+1,i,sum+i);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		ans=0,dfs(1,1,0);
		printf("%lld\n",ans);
	}
	return 0;
	
}/*
序列a
每次可以选择一个区间，将区间l-r中的每一个数一同修改为l-r中的一个数

*/
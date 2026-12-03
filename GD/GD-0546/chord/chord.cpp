#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,d,p[100],cnt[100],L,ans;
void judge(ll num)
{
	ll _a=a,_b=b;
	if(_a%num!=0)
	{
		_a=(_a/num+1)*num;
		_b=(_b/num+1)*num;
	}
	ans=min(ans,_a/__gcd(_a,_b)*_b);
}
void dfs(ll num,ll dep)
{
	if(dep>L)
	{
		judge(num);
		return;
	}
	dfs(num,dep+1);
	for(ll i=1;i<=cnt[dep];i++)
	{
		num*=p[dep];
		dfs(num,dep+1);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		d=abs(a-b);
		if(d==0) 
		{
			printf("%lld\n",a);
			continue;
		}
		L=0;
		for(ll i=2;i*i<=d;i++)
			if(d%i==0)
			{
				L++,p[L]=i,cnt[L]=0;
				while(d%i==0) cnt[L]++,d/=i;
			}
		if(d!=1) L++,p[L]=d,cnt[L]=1;
		ans=0x7fffffffffffffff;
		dfs(1,1);
		printf("%lld\n",ans);
	}
}

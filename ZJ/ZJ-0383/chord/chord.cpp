#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+5;
int c,T,p[N],num[N],cnt;
ll a,b,ans=1e18;
ll gcd(ll x,ll y)
{
	if(y==0) return x;
	else return gcd(y,x%y);
}
inline void check(ll cha)
{
	ll aa=a,bb=b;
	if(aa%cha==0)
	{
		ans=min(ans,aa*bb/gcd(aa,bb));
		return;
	}
	aa=(a/cha+1)*cha;
	bb=b+aa-a;
	ans=min(ans,aa*bb/gcd(aa,bb));
}
void chai(ll xx)
{
	cnt=0;
	for(int i=2;i<=sqrt(xx)&&xx>1;i++)
	{
		if(xx%i==0)
		{
			p[++cnt]=i;
			num[cnt]=1;
			xx/=i;
			while(xx%i==0)
			{
				num[cnt]++;
				xx/=i;
			}
		}
	}
	if(xx>1)
	{
		p[++cnt]=xx;
		num[cnt]=1;
	}
}
void dfs(int u,ll sum)
{
	if(u==cnt)
	{
		check(sum);
		return;
	}
	ll ji=1;
	for(int i=0;i<=num[u+1];i++)
	{
		dfs(u+1,ji*sum);
		ji*=p[u+1];
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ans=1e18;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		ll l=b-a;
		chai(l);
		dfs(0,1);
		printf("%lld\n",ans);
	}
	return 0;
}

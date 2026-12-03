#include<bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;
int c,t;
ll x;
ll a,b;
ll lcm(ll a,ll b)
{
	return a*b/__gcd(a,b);
}
ll solve(ll a,ll b)
{
	if(b>a)swap(a,b);
	ll k=a-b;
	ll s=lcm(a,b);
	
	ll d[N]={};
	int cnt=0;
	if(k!=0)d[++cnt]=k;
	for(int i=2;i<=sqrt(k);i++)
	{
		if(k%i==0)
		{
			d[++cnt]=i;
			if(i*i!=k)d[++cnt]=k/i;
		}
	}
	
	for(int i=1;i<=cnt;i++)
	{
		ll tmp=d[i]-b%d[i];
		ll p=lcm(a+tmp,b+tmp);
		if(p<s)s=p;
	}
	return s;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		printf("%lld\n",solve(a,b));
	}
	return 0;
}

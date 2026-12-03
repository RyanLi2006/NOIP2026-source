#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=1e5+10;
int c,T;
ll a,b,d;
ll gcd(ll x,ll y)
{
	if(!y) return x;
	return gcd(y,x%y);
}
int p[M],tot=0,vis[M];
void init()
{
	vis[1]=1;
	for(int i=2;i<=M-10;i++)
	{
		if(!vis[i]) p[++tot]=i;
		for(int j=1;j<=tot&&i*p[j]<=M-10;j++)
		{
			vis[i*p[j]]=1;
			if(i%p[j]==0) break;
		}
	}
}
ll chk(ll x,ll y)
{
	for(int i=1;i<=tot;i++)
	{
		if(x%p[i]==0&&x/p[i]>=y)
		{
			return x/p[i];
		}
		else if(x/p[i]<y) return 0ll;
	}
	return 0ll;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	init();
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(b<a) swap(a,b);
		ll d=b-a;
		if(d%a==0)
		{
			printf("%lld\n",b);
		}
		else if(d>a)
		{
			ll sa=chk(d,a);
			if(sa) printf("%lld\n",sa+d);
			else printf("%lld\n",2*d);
		}
		else
		{
			ll g=(a+d-1)/d;
			printf("%lld\n",g*(g+1)*d);
		}
	}
	return 0;
 } 

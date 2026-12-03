#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
using namespace std;
ll rd()
{
	ll x=0,y=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')y=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<1)+(x<<3)+(ch^48);
	return x*y;
}
ll n,m,ans;
void mian()
{
	n=rd();m=rd();
	if(n>m)swap(n,m);
	ll x=m-n;
	if(!x){printf("%lld\n",n);return ;}
	if(n<=x)
	{
		ll cmin=x;
		for(ll i=1;i*i<=x;++i)if(x%i==0)
		{
			if(i>=n)cmin=min(cmin,i);
			else if(x/i>=n)cmin=min(cmin,x/i);
		}
		ans=m+cmin-n;
	}
	else
	{
		ll nn=(n%x==0?n:(n/x+1)*x);
		ll mm=(m%x==0?m:(m/x+1)*x);
		ll p=__gcd(nn,mm);
		ans=nn/p*mm;	
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c=rd(),T=rd();
	while(T--)mian();
	return 0;
}

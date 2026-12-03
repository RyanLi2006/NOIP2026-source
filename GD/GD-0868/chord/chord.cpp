#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace A{
	ll a,b;
	ll gcd(ll x,ll y)
	{
		while (x!=0 && y!=0)
		{
			y%=x;
			swap(x,y);
		}
		return y;
	}
	ll solve(ll modd,ll aa,ll bb)
	{
		ll num=bb/modd*modd;
		if (num!=bb)
		{
			num+=modd;
			aa+=(num-bb);
			bb=num;
		}
		ll gg=gcd(aa,bb);
		//printf("%lld %lld %lld %lld\n",modd,aa,bb,gg);
		return aa*bb/gg;
	}
	int main(){
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
		int c,t;
		scanf("%d%d",&c,&t);
		while (t--)
		{
			scanf("%lld%lld",&a,&b);
			if (a>b)swap(a,b);
			if (b%a==0)printf("%lld\n",b);
			else
			{
				ll r=b-a;
				ll mi=a*b;
				for (int i=1;i*i<=r;i++)
				{
					if (r%i==0)
					{
						mi=min(mi,solve(i,a,b));
						mi=min(mi,solve(r/i,a,b));
					}
				}
				printf("%lld\n",mi);
			}
		}
		return 0;
	}
};
int main(){
	return A::main();
}

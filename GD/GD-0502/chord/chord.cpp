#include<bits/stdc++.h>
using namespace std;
#define ll long long

int T;

ll find(ll mul,ll x)
{
	return mul*(x/mul+1);
}

void solve()
{
	ll a,b;
	scanf("%lld %lld",&a,&b);
	if(a<b) swap(a,b);
	ll del=a-b;
	if(del==1)
	{
		if(a%b==0) printf("%lld\n",a);
		else printf("%lld\n",a*b);
		return ;
	}
	vector <ll> g;
	for(int i=1;i*i<=del;i++)
	{
		if(del%1ll*i==0)
		{
			g.push_back(1ll*i);
			if(1ll*i*i!=del)
			{
				g.push_back(1ll*del/i);
			}
		}
	}
	ll mx=a/__gcd(a,b)*b;
	for(ll x:g)
	{
		ll ta=find(x,a);
		ll add=ta-a;
		ll tb=b+add;
		mx=min(mx,ta/__gcd(ta,tb)*tb);
//				break;
	}
	printf("%lld\n",mx);
}

int main()
{
//	freopen("C:\\Users\\Administrator\\Desktop\\chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c;
	scanf("%d %d",&c,&T);
	while(T--)
		solve();
	return 0;
}

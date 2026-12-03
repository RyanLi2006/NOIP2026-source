#include<bits/stdc++.h>
#define ll long long 
#define ull unsigned long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define ir(i,a,b) for(int i=b;i>=a;i--)
#define re return
#define ioo cin.tie(0)->sync_with_stdio(0);cout.tie(0)->sync_with_stdio(0); 
using namespace std;
ll gcd(ll a,ll b)
{
	re b==0?a:gcd(b,a%b);
}
ll lcm(ll a,ll b)
{
	re a/gcd(a,b)*b;
}
void solve()
{
	ll a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0)
	{
		cout<<b<<'\n';
	}else{
		ll ans=lcm(a,b);
		for(ll d=sqrtl(b-a);d>=1;d--)
		{
			if((b-a)%d==0)
			{
				ll x=b-a+(b-a)/d;
				if(x>=b) ans=min(ans,x);
			}
		}
		ll k=ceill(b*1.0/(b-a));
		ans=min(ans,k*(a-b+k*(b-a)));
		cout<<ans<<'\n'; 
	}
}
int main()
{
	ioo;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
}

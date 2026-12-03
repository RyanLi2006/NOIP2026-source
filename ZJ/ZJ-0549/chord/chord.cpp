#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
inline ll gcd(ll a,ll b)
{
	if(b==0)
		return a;
	else
		return gcd(b,a%b);
}
void solve()
{
	ll a=0,b=0;
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll ab=b-a;
	if(ab==0)cout<<a<<"\n";
	else if(ab<=a)
	{
		ll x=ab,y=0;
		if(a%x==0)y=a/x;
		else y=a/x+1;
		ll cnt=y*x;
		ll d=b+cnt-a;
		ll ans1=(ll)a*b/gcd(a,b);
		ll ans2=(ll)cnt*d/gcd(cnt,d);
		cout<<min(ans1,ans2)<<"\n";
	}
	else
	{
		ll x=ab,pos=0,cnt=0;
		bool f=true;
		for(ll i=2;i*i<=x;i++)
			if(x%i==0)f=false;
		if(f)cnt=ab;
		else
		{
			for(ll i=2;i<=x;i++)
			{
				while(x%i==0)
				{
					x/=i;
					pos=i;
					if(x<=a)break;
				}
				if(x<=a)break;
			}
			cnt=x*pos;
		}
		ll d=b+cnt-a;
		ll ans1=(ll)cnt*d/gcd(cnt,d);
		ll ans2=(ll)a*b/gcd(a,b);
		cout<<min(ans1,ans2)<<"\n";
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}

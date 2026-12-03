#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a,b,t;
ll ans;
ll gcd(ll a,ll b)
{
	return b?gcd(b,a%b):a;
}

ll cal(ll x)
{
	return (a+x)*(b+x)/gcd(a+x,b+x);
}

void get(ll p)
{
	for(ll k=(a+p-1)/p;;k++)
		if(gcd(t/p,k)==1)
		{
			ans=min(ans,cal(k*p-a));
			break;
		}
}

void solve()
{
	cin>>a>>b;
  // (a+x)*(b+x)/__gcd(abs(a-b),a+x)
  t=abs(a-b);
  if(t==0)
  {
  	cout<<a<<endl;
  	return;
	}
	ans=1e18;
	for(ll p=1;p*p<=t;p++)
		if(t%p==0)
			get(p),get(t/p);
	cout<<ans<<endl;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}


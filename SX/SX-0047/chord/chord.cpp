#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b)
{
	return b?gcd(b,a%b):a;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		vector<ll> primes;
		ll k=llabs(a-b);
		ll tmp=k;
		for(int i=1;i<=tmp/i;i++)
		{
			if(tmp%i==0) primes.push_back(i),primes.push_back(tmp/i);
		}
		sort(primes.begin(),primes.end());
		ll x=0,x2=0;
		if(a-b<0) swap(a,b);
		int pos=(int)(lower_bound(primes.begin(),primes.end(),b)-primes.begin());
		if(pos!=(int)primes.size())
		{
			x=primes[pos]-b;
		}
		else x=0,x2=(k-(b-(int)k*(b/k)));
		ll res=(a+x)*(b+x)/gcd(a+x,b+x);
		ll ans=(a+x2)*(b+x2)/gcd(a+x2,b+x2);
		cout<<min(res,ans)<<'\n';
	}
	return 0;
}

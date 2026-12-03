#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll INF = 1e18;
const int MAXP = 35005;

int c,t,pcnt;
ll a,b;

ll primes[MAXP];
bool notp[MAXP];

void sieve()
{
	notp[0] = true;
	notp[1] = true;
	for(int i = 2;i < MAXP;i++)
	{
		if(!notp[i])
		{
			primes[++pcnt] = i;
			for(int j = 2;i * j < MAXP;j++)
				notp[i * j] = true;
		}
	}
}

ll gcd(ll x,ll y)
{
	if(x < y) swap(x,y);
	if(x % y == 0) return y;
	return gcd(y,x % y);
}

ll lcm(ll x,ll y)
{
	return ((x * y) / gcd(x,y));
}


int main()
{	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	sieve();

	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a == b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(abs(a - b) == 1)
		{
			cout<<a * b<<"\n";
			continue;
		}
		if(a == 1)
		{
			cout<<b<<"\n";
			continue;
		}
		if(b == 1)
		{
			cout<<a<<"\n";
			continue;
		}
		if(lcm(a,b) == max(a,b))
		{
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(a <= 1000 and b <= 1000)
		{
			ll xmax = max(a,b);
			ll ans = INF;
			for(int i = 0;i <= xmax;i++)
				ans = min(ans,lcm(a + i,b + i));
			cout<<ans<<"\n";
			continue;
		}
		if(16 <= c && c <= 18)
		{
			ll prime = abs(a - b);
			if(a > b) swap(a,b);
			ll d = prime - a % prime;
			cout<<lcm(a + d,b + d)<<"\n";
			continue;
		}
		else
		{
			if(a > b) swap(a,b);
			ll delta = b - a;
			ll mp = delta;
			for(int i = 1;i <= pcnt && i <= mp;i++)
			{
				if(delta % primes[i] == 0)
				{
					mp = primes[i];
					break;
				}
			}
			ll d1 = delta - a % delta;
			ll d2 = mp - a % mp;
			cout<<min(lcm(a + d1,b + d1),lcm(a + d2,b + d2))<<"\n";
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
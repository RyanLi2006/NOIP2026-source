#include<iostream>
#include<cmath>
using namespace std;

typedef long long ll;

ll c,t;
ll a,b;

ll gcd(ll a,ll b)
{
	if(b == 0) return a;
	return gcd(b,a % b);
}

ll lcm(ll a,ll b)
{
	return a / gcd(a,b) * b;
}

bool prime(ll a)
{
	if(a < 2) return true;
	for(ll i = 2; i <= sqrt(a); i++)
	{
		if(a % i == 0) return false;
	}
	return true;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	
	while(t--)
	{
		cin >> a >> b;
		if(a < b) swap(a,b);
		if(a - b == 1)
		{
			cout << a * b << endl;
			continue;
		}
		
		ll x = 0;
		while((a + x) % (b + x))
		{
			++x;
			if(x >= 10000)
			{
				x = 0;
				break;
			}
		}
		cout << lcm(a + x,b + x) << endl;
	}
	
	return 0;
}


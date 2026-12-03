#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
using ll = long long;
int c,t;
inline ll gcd(ll a,ll b)
{
	if(b == 0)
		return a;
	return gcd(b,a % b);
}
bool isprime(int x)
{
	if(x < 2)
		return false;
	for(int i = 2;i * i <= x;i++)
		if((x % i) == 0)
			return false;
	return true;
}
vector <ll> calc(ll x,ll a)
{
	vector <ll> res;
	for(int i = 1;i * i <= x;i++)
	{
		if((x % i) == 0)
		{
			if(i * i != x)
				res.push_back(1ll * i),
				res.push_back(1ll * x / i);
			else
				res.push_back(1ll * i);
		}
	}
	sort(res.begin(),res.end());
	for(auto &i : res)
	{
		ll m = (a + i - 1) / i;
		i *= m;
	}
	return res;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		ll a,b;
		cin >> a >> b;
		if(a > b)
			swap(a,b);
		if(a == b)
			cout << a << '\n';
		else if(b - a == 1)
			cout << b * a << '\n';
		else if((b % a) == 0)
			cout << b << '\n';
		else if(isprime(b - a))
		{
			ll x = b - a,i = (a + x - 1) / x * x,j = (b + x - 1) / x * x;
			cout << i * j / gcd(i,j) << '\n';
		}
		else
		{
			ll x = b - a,minn = (ll)1e18;
			vector <ll> tmp = calc(x,a);
			for(ll i : tmp)
			{
				ll d = i - a;
				if(i * (b + d) / gcd(i,b + d) < minn)
					minn = i * (b + d) / gcd(i,b + d);
			}
			cout << minn << '\n';
		}
	}
	return 0;
}

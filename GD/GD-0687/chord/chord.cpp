#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e9+5;
bool notprime[maxn];
vector<ll> prime;
ll gcd(ll a, ll b)
{
	if(b==0) return a;
	else return gcd(b, a%b);
}
ll lcd(ll a, ll b)
{
	ll p=gcd(a, b);
	a/=p;
	return a*b;
}
bool isprime(int x)
{
	for(ll i=2; i*i<=x; i++)
	{
		if(x%i==0) return false;
	} 
	return true;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin>>c>>t;
	while(t--)
	{
		ll a, b;
		cin>>a>>b;
		if(a<b) swap(a, b);
		ll cha=a-b;
		if(cha==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<"\n"	;
			continue;
		}
		if(b>=cha)
		{
			ll k;
			if(b%cha==0) k=b/cha;
			else k=b/cha+1;
			a+=k*cha-b;
			b=cha*k;
			cout<<lcd(a, b)<<"\n";
			continue;
		}
		else
		{
			if(cha%b==0)
			{
				cout<<a<<"\n";
				continue;
			}
			else
			{
				ll k=cha/b;
				if(isprime(cha)) k=1;
				else
				{
					while(cha%k!=0&&k>0)
					{
						k--;
					}
				}	
				cout<<a+(cha/k)-b<<"\n";
				continue;
			}
		}
	}
	return 0;
}

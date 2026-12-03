#include<iostream>
#include<cstdio>
#include<climits>
#define D cerr<<"DEBUG"<<endl;
using namespace std;
typedef long long ll;
inline ll gcdll(ll x,ll y)
{
	if(y) return gcdll(y,x%y);
	return x;
}
inline ll absll(ll x){return (x < 0 ? -x : x);}
inline int absi(int x){return (x < 0 ? -x : x);}
bool isprime(ll x)
{
	for(int i=2;i*i<x;i++)
	{
		if(x % i == 0) return 0;
	}
	return 1;
}
const ll INF = LONG_LONG_MAX;
ll a,b;
const ll lgtable[] = {-INF,0,10,100,1000,10000,100000,1000000,10000000,100000000,1000000000,10000000000,100000000000,1000000000000,10000000000000,100000000000000,1000000000000000,10000000000000000,100000000000000000,1000000000000000000};
inline int lg(ll x)
{
	for(int i=0;i<=19;i++)
	{
		if(x<=lgtable[i])
		{
			return i-1;
		}
	}
	return -1;//error
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		ll ans = LONG_LONG_MAX;
		cin>>a>>b;
		ll dif = absll(a-b);
		if(a==b) ans = a;
		else if(dif == 1) ans = a * b;
		else if(max(a,b) % min(a,b) == 0) ans = a * b;
		else if(max(a,b) < 1000)
		{
			ll g = gcdll(a,b);
			while(1)
			{ 
				if(g!=1) break;
				a++;b++;
				g = gcdll(a,b);
				
			}
			ans = (a*b) / g;
		}
		else if(isprime(dif))
		{
			ll g = gcdll(a,b);
			ll mx = max(a,b);
			for(int i=lg(dif)-1;i>=1;i--)
			{
				a += lgtable[i+1];
				b += lgtable[i+1];
			}
			while(1)
			{ 
				if(a>mx*3||b>mx*3) break;
				if(g!=1) 
				{
					ans = min(ans,(a*b) / g);
				}
				a++;b++;
				g = gcdll(a,b);
			}
		}
		else
		{
			ll g = gcdll(a,b);
			ll mx = max(a,b);
			for(int i=lg(dif)-1;i>=1;i--)
			{
				a += lgtable[i+1];
				b += lgtable[i+1];
			}
			while(1)
			{ 
				if(a>mx*3||b>mx*3) break;
				if(g!=1) 
				{
					int chu = 1;
					if(max(a,b) % min(a,b) == 0) chu = max(a,b) / min(a,b);
					ans = min(ans,(a*b) / g) / chu;
				}
				a++;b++;
				g = gcdll(a,b);
			}		
				
		}
		cout<<ans<<endl;
	}
	return 0;
}

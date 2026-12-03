#include<iostream>
#include<cmath>
#include<algorithm>
#include<vector>
#define ll long long
using namespace std;
int c,t;
ll a,b;
ll lcm(ll a,ll b){return a*b/__gcd(a,b);}
int main()
{
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b)cout<<a<<"\n";
		else
		{
			ll d=b-a;
			vector<ll> v;
			for(int i=1;i*i<=d;i++)
			{
				if(d%i==0)v.push_back(i),v.push_back(d/i); 
			}
			sort(v.begin(),v.end());
			if(d<a)
			{
				ll k=ceil(1.0*a/d);
				ll x=d*k-a;
				cout<<lcm(a+x,b+x)<<"\n";
			}
			else if(d==a)
			{
				cout<<lcm(a,b)<<"\n";
			}
			else
			{
				ll x=0;
				for(int i=0;i<v.size();i++)
				{
					if(v[i]>=a)
					{
						x=v[i]-a;
						break;
					}
				}
				cout<<lcm(a+x,b+x)<<"\n";
			}
		}
	}
	return 0;
 } 
//??pts

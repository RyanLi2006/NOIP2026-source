#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T;
ll gcd(ll a,ll b)
{
	if(a==0)return b;
	else return gcd(b%a,a);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0)cout<<b<<"\n";
		else if(b==a+1)cout<<a*b<<"\n";
		else
		{
			ll d=b-a;
			if(a<d)
			{
			    ll e=d/a;
			    if(d%e==0)d=d/e;
			    d-=a;
			    a+=d;
				b+=d;
			    cout<<a/gcd(a,b)*b<<"\n";
			}
			else
			{
				ll e=a/d;
				if(a%d!=0)e++;
				d*=e;
				d-=a;
				a+=d;
				b+=d;
				cout<<a/gcd(a,b)*b<<"\n";
			}
			    
		}
	}
	return 0;
}

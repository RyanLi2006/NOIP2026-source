#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll c=b-a;
		if(c==0) cout<<a;
		else if(c==1) cout<<a*b;
		else if(b%a==0) cout<<b;
		else if(a%c==0) cout<<a*b/c;
		else if(a>c)
		{
			ll t=c-(a%c);
			a+=t;b+=t;
			cout<<a*b/c;
		}
		else
		{
			ll minn=1e18;
			for(ll i=1;i*i<=c;i++)
			{
				if(c%i==0)
				{
					if(i>a) minn=min(minn,i);
					if(c/i>a) minn=min(minn,c/i);
				}
			}
			b+=minn-a;
			cout<<b;
		}
		cout<<'\n';
	}
	return 0;
}
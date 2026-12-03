#include<bits/stdc++.h>
using ll=long long;
using namespace std;
ll c,t;
ll a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ll res=1e18;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		for(int i=1;i*i<=b-a;i++)
		{
			if((b-a)%i==0)
			{
				ll kl=(i-a%i)%i;
				res=min(res,(a+kl)*(b+kl)/i);
				if(i*i!=b-a)
				{
					ll j=(b-a)/i;
					ll pl=(j-a%j)%j;
					res=min(res,(a+pl)*(b+pl)/j);
				}
			}
		}
		cout<<res<<"\n";
	}
	return 0;
}
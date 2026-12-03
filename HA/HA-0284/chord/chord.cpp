#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==0 or a==1 or a==b)
		{
			cout<<b<<"\n";
			continue;
		}
		ll k=b-a;
		if(a<=k)
		{
			ll mn=k-a;
			for(ll i=2;i*i<=k;i++)
			{
				if(k%i==0)
				{
					if(i>=a)mn=min(mn,i-a);
					if(k/i>=a)mn=min(mn,k/i-a);
				}
			}
			cout<<b+mn<<"\n";
		}
		else 
		{
			ll mn=(k-a%k)%k;
			b+=mn,a+=mn;
			cout<<(b*a)/k<<"\n";
		}
	}
	return 0;
}

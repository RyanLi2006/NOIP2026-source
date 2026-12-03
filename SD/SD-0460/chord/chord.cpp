#include<bits/stdc++.h>
using namespace std;
#define  ll long long
ll a,b,ans=1e18,c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=1e18;
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll d=a-b;
		if(d==0)ans=a;
		for(ll i=1;i<=sqrt(d);i++)
		{
			if(d%i==0)
			{
				ll k=b/i,j=d/i;
				if(b%i!=0)k++;
				ans=min(ans,(k*i+d)*k);
				k=b/j;
				if(b%j!=0)k++;
				ans=min(ans,(k*j+d)*k);
			}
		}
		cout<<ans<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}


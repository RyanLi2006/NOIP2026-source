#include<bits/stdc++.h>
using namespace std;
#define ll long long
int C,T;
ll a,b,s;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		s=b-a;
		if(b%a==0) cout<<b<<endl;
		else
		{
			ll ans=1e18;
			for(ll i=1;i*i<=s;i++)
			{
				if(s%i==0)
				{
					ll t=s/i;
					if(a%t==0) ans=min(ans,a*b/t);
					else ans=min(ans,(a+t-a%t)*((a+t-a%t)/t+i));
				}
			}
			cout<<ans<<endl;
			//cout<<s*(b/s)*(b/s+1)<<endl;
		}
	}
	return 0;
}


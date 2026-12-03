#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,ans=0;
bool fla=0;
void gcd(ll a,ll b)
{
	fla=0;
	ans=0;
	for(ll i=1;i<=a;i++)
	{
		for(ll j=1;j<=b;j++)
		{
			if((a*i)==(b*j))
			{
				fla=1; 
				ans=a*i;
				break;
			}
		}
		if(fla) break;
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("r","chord.in",stdin);
	freopen("w","chord.out",stdout);
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		ll resa=0,resb=0;
		if(abs(a-b)==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		gcd(a,b);
		if(fla)
		{
			cout<<ans<<'\n';
			continue;
		}
		bool f=0;
		for(ll x=0;x<=max(a,b);x++)
		{
			if((b+x)%(a+x)==0 || (a+x)%(b+x)==0)
			{
				resa=a+x;
				resb=b+x;
				f=1;
				break;
			}
		}
		if(f)
		{
			if(resa>=resb) cout<<resa<<'\n';
			else cout<<resb<<'\n';
		}
		else cout<<a*b<<'\n';
	}
	return 0;
} 

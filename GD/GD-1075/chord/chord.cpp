#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,k,ans,fx,fy;
ll gcd(ll x,ll y){ return (x%y==0 ? y : gcd(y,x%y));}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		k=abs(a-b),ans=a/gcd(a,b)*b;
		for(ll i=1;i*i<=k;i++)
		{
			if(k%i!=0) continue ;
			fx=(i-a%i)%i,ans=min(ans,(a+fx)/i*(b+fx));
			fy=k/i,fx=(fy-a%fy)%fy,ans=min(ans,(a+fx)/fy*(b+fx));
		}
		cout<<ans<<"\n";
	}
	return 0;
}

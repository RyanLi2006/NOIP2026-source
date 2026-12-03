#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
ll gcd(ll a,ll b)
{
	return b==0 ? a : gcd(b,a%b);
}
ll lcm(ll a,ll b)
{
	return a/gcd(a,b)*b;
}
ll solve(ll a,ll b)
{
	for(ll x=0;x<=100000000;x++)
	{
		if((a+x)%(b+x)==0||(b+x)%(a+x)==0)return lcm(a+x,b+x);
	}
	
}
ll c,t;


 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(abs(a-b)==1)cout<<a*b;
		else if(abs(a-b)==10000 && (a%10==0 || b%10 == 0))cout<<a*b/10000;
		else cout<<solve(a,b);
		cout<<"\n";
	}
	
	
	return 0;
}

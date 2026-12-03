#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,l;
ll a,b,p[100010];
ll gcd(ll x,ll y)
{
	if(y==0) return x;
	return gcd(y,x%y);
}
void solve(ll num)
{
	l=0;
	for(ll i=1;i<=sqrt(num);i++)
	{
		if(i*i==num) p[++l]=i;
		else
		{
			p[++l]=i;
			p[++l]=num/i;
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(abs(a-b)==1) cout<<a*b<<endl;
		else if(a==b) cout<<a<<endl;
		else
		{
			ll d=abs(a-b);
			solve(d);
			ll ans=a*b;
			ll ta=a,tb=b;
			for(int i=1;i<=l;i++)
			{
				a=ta;
				b=tb;
				ll k=0,val=max(a,b);
				if(max(a,b)%p[i]==0) k=val/p[i];
				else k=val/p[i]+1;
				a+=k*p[i]-val;
				b+=k*p[i]-val;
				ans=min(ans,a*b/gcd(a,b));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

#include<bits/stdc++.h>
#define ll long long
#define pp pair<ll,ll>
const ll N=2e5+1010;
using namespace std;
ll read()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
ll gcd(ll a,ll b)
{
	if(b==0) return a;
	else return gcd(b,a%b);
}
ll lcm(ll a,ll b)
{
	return b/gcd(a,b)*a; 
}
ll c,t,a,b,r,k,l;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) cout<<a<<"\n";
		else
		{
			k=b-a;
			r=lcm(a,b);
			for(ll i=1;i*i<=k;i++)
			{
				if(k%i==0)
				{
					if(i>=a) r=min(r,i+k);
					if(k/i>=a) r=min(r,k/i+k); 
				}
			}
			l=(a+k-1)/k;
			r=min(r,lcm(l*k,(l+1)*k));
			cout<<r<<"\n";
		}
	}
	return 0;
 } 
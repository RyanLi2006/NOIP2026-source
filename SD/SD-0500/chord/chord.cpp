#include<bits/stdc++.h>
#define ll long long

using namespace std; 

ll gcd(ll a,ll b){
	return b?gcd(b,a%b):a;
}
void solve()
{
	ll a,b;
	scanf("%lld%lld",&a,&b);
	
	if(a==b) 
	{
		cout<<a<<"\n";
		return ;
	}
	if(a>b) swap(a,b);
	ll mn=a*b/gcd(a,b);
	ll n=b-a;
	for(ll p=1;p*p<=n;p++)
	{
		if(n%p==0)
		{
			ll x=(b+(p-1))/p*p-b;
			a+=x;b+=x;
			mn=min(mn,a*b/gcd(a,b));
			a-=x,b-=x;
			ll q=n/p;
			x=(b+(q-1))/q*q-b;
			a+=x;b+=x;
			mn=min(mn,a*b/gcd(a,b));
			a-=x,b-=x;
		}
	}
	cout<<mn<<"\n";
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
} 

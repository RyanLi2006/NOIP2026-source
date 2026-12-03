#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,t;
ll a,b;
bool isprime(ll x)
{
	if(x==1)return 0;
	if(x==2)return 1;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)return 0;
	}
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>C>>t;
	while(t--)
	{
		ll ans=LONG_LONG_MAX;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		ll c=b-a;
		ll maxn=sqrt(c);
		ll cur=c;
		
		for(ll i=2;!isprime(cur)&&cur!=1;i++)
		{
			while(cur%i==0)
			{
				ll k=a/cur;
				if(a%cur!=0)k++;
				ll x=k*cur,y=k*cur+c;
				ans=min(ans,x*y/(__gcd(x,y)));
				cur/=i;
			}
		}
		
		ll k=a/cur;
		if(a%cur!=0)k++;
		ll x=k*cur,y=k*cur+c;
		ans=min(ans,x*y/__gcd(x,y));
		
		cur=1;
		k=a/cur;
		if(a%cur!=0)k++;
		x=k*cur,y=k*cur+c;
		ans=min(ans,x*y/__gcd(x,y));
		
		cout<<ans<<"\n";
	}
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,k,s;
int sol(int x,int y)
{
	for(int i=2;i<=sqrt(x);i++)
		if(x%i==0)
		{
			if(i>=y)return i;
			if(i<=x/y)return x/i;
		}
	return x;
}
bool pd(int x)
{
	if(x==1)return 1;
	if(x==2)return 1;
	for(int i=2;i<=sqrt(x);i++)
		if(x%i==0)
			return 0;
	return 1;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//cout<<LLONG_MAX<<"\n";
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a-b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<"\n";continue;
		}
		if(b-a==1)
		{
			cout<<a*b/__gcd(a,b)<<"\n";
		}
		else if(pd(b-a))
		{
			s=b-a;
			if(a%s==0)cout<<b*a/__gcd(a,b);
			else
			{
				int x=(a/s+1)*s,y=(b+(a/s+1)*s-a);
				cout<<x*y/__gcd(x,y)<<"\n";
			} 
		}
		else if(b-a<=10000)
		{
			int ans=1e18;
			for(int i=1;i<=10000;i++)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<"\n";
		}
		else
		{
			k=(b-a)/a;
			if(k==0)
			{
				cout<<a*b/__gcd(a,b)<<"\n";
				continue;
			}
			s=(b-a)/k;
			s=sol(b-a,s);
			s=(b-a)/s;
			//cout<<s<<"\n";
			cout<<(b-a*(s+1))/s+b<<"\n";
		}
	}
}

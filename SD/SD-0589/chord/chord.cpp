#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
#define ll long long
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int C,T;
	cin>>C>>T;
	ll a,b,ans=0,c;
	while(T--)
	{
		cin>>a>>b;
		ans=0;
		if(a>b)
		{
			swap(a,b); 
		}
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a==1)
		{
			cout<<b<<"\n";
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		c=b-a;//cout<<a<<b<<c;
		if(c==1)
		{
			ans=a*b;
			cout<<ans<<'\n';
			continue;
		}
		for(ll i=0;i<=c;i++)
		{
			if((a+i)%c==0)
			{
				ans=(b+i)*(a+i)/c;
				break;
			}
			if((b+i)%(a+i)==0)
			{
				ans=b+i;
				break;
			}
		}
		
		cout<<ans<<'\n';
	}
	return 0;	
} 

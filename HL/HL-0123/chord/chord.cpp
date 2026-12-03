#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a1[1005];
bool iszhi(int a)
{
	for(int i=2;i<=floor(sqrt(a));i++)
	{
		if(a%i==0)
		{
			return false;
		}
	}
	return true;
}
ll gbs(ll a,ll b)
{
	ll gbs=0;
	int m,n;
	for(ll i=1;i<=min(a,b);i++)
	{
		if(a%i==0&&b%i==0)
		{
			gbs=i;
			m=a/i;
			n=b/i;
		}
	}
	return gbs*(m*n);
	
	
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	ll c,t,a,b;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		ll x=0;
		if(a==1||b==1)
		{
			a1[i]=a*b;
		}
		else if(a==b)
		{
			a1[i]=a;
		}
		else if(abs(a-b)==1)
		{
			a1[i]=a*b;
		}
		else if(abs(a-b)>10000)
		{
			a1[i]=a*b;
		}
		else if(a<=99999&&b<=99999) 
		{
			ll k=abs(a-b);
			ll min1=INT_MAX;
			while(x<=k*2)
			{
				min1=min(min1,gbs(a+x,b+x));
				x++;
			}
			a1[i]=min1;
		}
		else
		{
			a1[i]=a*b;
		}
		
	}
	for(int i=0;i<t;i++)
	{
		cout<<a1[i]<<"\n";
	}

	
	
	return 0;
}

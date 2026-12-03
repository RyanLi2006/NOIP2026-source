#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

bool isprime(int n)
{
	if(n==0||n==1)
	{
		return 1;
	}
	for(ll i=2;i*i<=n;i++)
	{
		if(n%i==0)
		{
			return 0;
		}
	}
	return 1;
}
ll gcd(ll a,ll b)
{
	if(a==b)
	{
		return a;
	}
	else if(b>a)
	{
		ll tmp=b;
		b=a;
		a=tmp;
	}
	
	ll p=a%b;
	if(p==0)
	{
		return b;
		
	}
	else if(p==0)
	{
		return b;
	}
	else if(p==1)
	{
		return 1;
	}
	else 
	{
		return gcd(b,p);
	}
	
}
int main()
{
//	std::sync_with_ios(false);
//	cin.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		ll a,b;
		cin >>a>>b;
		if(a==b)
		{
			cout <<a<<"\n";
			
		}
		else if(a==1||b==1)
		{
			if(a==1)
			{
				cout<<b<<"\n";
			}
			else cout << a<<"\n";
		}
		else if(abs(a-b)==1)
		{
			cout<<a*b<<"\n";
		}
		else 
		{
			ll d=abs(a-b);
			ll x=1,best=0x3f3f3f3f;
		
			for(int i=1;i<d;i++)
			{
				
//					cout<< i<<" "<<(a+i)*(b+i)/gcd(a+i,b+i)<<" ";
					best=min(best,(a+i)*(b+i)/gcd(a+i,b+i));
					if((a+i)*(b+i)/gcd(a+i,b+i)<=best)
					{
					
							x=i;
					}
				
			}
		
			ll wst=a*b;
		
			
			ll g=gcd(a+x,b+x);
			ll y=(a+x)*(b+x)/g;
//			if(wst>y)
//			{
				cout <<best<<"\n";
//			}
//			else
//			{
//				cout <<4<<" "<<wst<<"\n";
//			}
		
		}
		
		
	}
	return 0;
}

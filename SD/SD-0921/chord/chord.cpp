#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
bool isprime(int x)
{
	for(int i=2;i<=sqrt(x)+1;i++)
	{
		if(x%i==0)
		{
			return 0;
		}
	}
	return 1;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		if(b%a==0)
		{
			cout<<b<<endl;
		}
		else if(b-a==1)
		{
			cout<<b*a<<endl;
		}
		else if(isprime(b-a))
		{
			int ttt=b-a;
			int bt=b/ttt+(b%ttt!=0),at=a/ttt+(a%ttt!=0);
			cout<<bt*at*ttt<<endl;
		}
		else{
			int minn=a*b/__gcd(a,b);
			for(int i=1;i<=b-a;i++)
			{
				int ab=a+i,ba=b+i;
				minn=min(minn,ab*ba/__gcd(ab,ba));
			}
			cout<<minn<<endl;
		}
	}
	return 0;
 }


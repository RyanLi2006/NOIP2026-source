#include<bits/stdc++.h>
using namespace std;

#define int long long

int a,b;

int lcm (int x,int y)
{
	return (x*y)/(__gcd(x,y));
}
bool isprime (int x)
{
	for (int i=2;i*i<=x;i++)
	{
		if (x%i==0)	return 0;
	}
	return 1;
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while (t--)
	{
		cin>>a>>b;
		if (a<b)	swap(a,b);
		int c=a-b;
		if (a==b)	cout<<a<<"\n";
		else if (a-b==1)	cout<<(a*b)<<"\n";
		else if (__gcd(a,b)==a)	cout<<b<<"\n";
		else
		{
			int x=0;
			if (isprime(c) && c>b)
			{
				x=c-b;
				cout<<lcm(a+x,b+x)<<"\n";
			}
			else
			{
				int mn=lcm(a,b);
				int y=mn;
				while (1)
				{
					int cnt=__gcd(a+x,b+x);
				//	cerr<<c<<" "<<cnt<<"\n";
					mn=min(mn,lcm(a+x,b+x));
					if (c==cnt)
					break;
					x++;
				}
				cout<<mn<<"\n";
			}
		}
	}
	return 0;
}

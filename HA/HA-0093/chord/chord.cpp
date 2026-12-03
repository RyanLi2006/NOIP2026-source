#include <bits/stdc++.h>
using namespace std;
unsigned long long c,t;
unsigned long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==1||b==1||b-a==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		else if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		else
		{
			unsigned long long c=b-a;
			if(a<=c)
			{ 
				for(unsigned long long i=2;i*i<=c;i++)
				{
					if(c%i==0&&i>=a)
					{
						unsigned long long tp=i+c;
						cout<<i/__gcd(i,tp)*tp<<'\n';
						continue;
					}
				}
				cout<<c/__gcd(c,c+c)*2*c<<'\n';
				continue;
			}
			if(a%c==0)cout<<a/__gcd(a,b)*b<<'\n';
			else
			{
				unsigned long long tmp=a%c;
				a=a+(c-tmp);
				b=b+(c-tmp);
				cout<<a/__gcd(a,b)*b<<'\n';
			}
		}
	}
	return 0;
}

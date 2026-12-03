#include<bits/stdc++.h>
using namespace std;
unsigned long long c,t,a,b;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(b%a==0)
			cout<<b<<endl;
		else if(b-a==1)
			cout<<a*b<<endl;
		else if(a*2>b)
		{
			unsigned long long m=a*b/__gcd(a,b),i=0;
			while(i<=1000000)
			{
				a++,b++,i++;
				m=min(m,a*b/__gcd(a,b));
			}
			cout<<m<<endl;
		}
		else
		{
			unsigned long long o=a*b,p=__gcd(a,b),f=0,i=0,j;
			while(b%a!=0)
			{
				a++,b++;
				if(__gcd(a,b)!=1&&i==0)
				{
					i=1;
					j=a*b/__gcd(a,b);
				}
				if(a*2>b)
				{
					f=1;
					break;
				}
			}
			if(f==1)
				cout<<j<<endl;
			else if(i==0)
				cout<<o/p<<endl;
			else
				cout<<b<<endl;
		}
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
int t,h;
long long a,b,c,d,e,s[100005];
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>h>>t;
	while (t--)
	{
		cin>>a>>b;
		if (a>b)
		{
			swap(a,b);
		}
		if (b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		c=b-a;
		if (c==0)
		{
			cout<<a<<endl;
			continue;
		}
		if (a>c)
		{
			d=a/c*c;
			e=b/c*c;
			if (d!=a)
			{
				d+=c;
				e+=c;
			}
			cout<<d/c*e<<endl;
		}
		else
		{
			int top=0;
			for (int i=1;i<=sqrt(c);i++)
			{
				if (c%i==0)
				{
					s[++top]=i;
				}
			}
			for (int i=1;i<=top;i++)
			{
				s[2*top-i+1]=c/s[i];
			}
			top*=2;
			for (int i=1;i<=top;i++)
			{
				if (a<s[i])
				{
					cout<<s[i]+c<<endl;
					break;
				}
			}
		}
	}
	return 0;
}

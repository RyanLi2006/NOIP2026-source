#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	if(c<10)
	{
		while(T--)
		{
			cin>>a>>b;
			if(a>b)
				swap(a,b);
			long long minn=a*b/__gcd(a,b);
			for(int i=1;i<=10000;i++)
			{
				a++;
				b++;
				minn=min(minn,a*b/__gcd(a,b));
			}
			cout<<minn<<'\n';
		}
	}
	else
	{
		while(T--)
		{
			cin>>a>>b;
			if(a>b)
				swap(a,b);
			if(a==b)
				cout<<a;
			else if(b%a==0)
				cout<<b;
			else if(a+1==b)
				cout<<a*b;
			else if(a*2<b)
				cout<<b*2-a*2;
			else
				cout<<a*b/__gcd(a,b);
			cout<<'\n';
		}
	}
	return 0;
}

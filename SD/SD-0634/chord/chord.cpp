#include<bits/stdc++.h>
using namespace std;
int check(int a,int b)
{
	int x=a,y=b;
	int c=x%y;
	while(c)
	{
		x=b;
		y=c;
		c=x%y;
	}
	return y;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
		}
		else if(a==1)
		{
			cout<<b<<"\n";
		}
		else if(b==1)
		{
			cout<<a<<"\n";
		}
		else 
		{
			if(a<b)
			{
				swap(a,b);
			}
			if(a%b==0)
			{
				cout<<a<<"\n";
			}
			if(a-b==1)
			{
				cout<<a*b<<"\n";
			}
			else
			{
				long long x=a-b;
				int p=a/x+1,q=b/x+1;
				cout<<(p*q)*x<<"\n";
			}
		}
	}
	return 0;
} 

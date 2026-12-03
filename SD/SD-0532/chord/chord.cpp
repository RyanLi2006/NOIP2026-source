#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b;
int c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;	
		}
		if(abs(a-b)==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(a>b)
		{
			swap(a,b);
		}
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		ll ch=b-a,g=__gcd(a,b);
		b/=g,a/=g;
		if(b-a==1)
		{
			cout<<(a*b)*g<<endl;
		}
		for(int i=1;i<=1000000000;i++)
		{
			if((b+i)%(a+i)==0)
			{
				cout<<(b+i)*g<<endl;
				break;
			}
		}
	}
	return 0;
}
/*
I love Elysia forever
*/

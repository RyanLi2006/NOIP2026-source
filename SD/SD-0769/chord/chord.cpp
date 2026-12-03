#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e3+10,M=1e5+10;
int t;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--)
	{
		int x,y,z;
		cin>>x>>y;
		if(x>y)
		{
			swap(x,y);
		}
		if(x==y||x==1)
		{
			cout<<y<<endl;
			continue;
		}
		z=y-x;
		if(z==1)
		{
			cout<<x*y<<endl;
			continue;
		}
		for(int i=z/x;i>=1;i--)
		{
			if(z%i==0)
			{
				z=z/i;
				break;
			}
		}
		if(x%z)
		{
			x=x-x%z+z;
			y=y-y%z+z;
		}
		cout<<x/__gcd(x,y)*y<<endl;
	}
	return 0;
}
//qiu qiu le AC ba

#include <bits/stdc++.h>
#define int long long
using namespace std;
int t;
int a,b;
int ans;
int calc(int x,int y,int z)
{
	x=(x+z-1)/z*z;
	y=(y+z-1)/z*z;
	return x*y/z;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while (t--)
	{
		cin>>a>>b;
		if (a==b)
		{
			cout<<a<<endl;
			continue;
		}
		ans=1e18;
		int num=abs(b-a);
		for (int i=1;i*i<=num;i++)
		{
			if (num%i==0)
			{
				ans=min(ans,calc(a,b,i));
				ans=min(ans,calc(a,b,num/i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
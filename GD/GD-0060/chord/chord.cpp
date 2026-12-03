#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		int x=a-b;
		int ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=x;i++)
		{
			if(x%i==0)
			{
				int y=ceil(1.0*b/i)*i-b;
				ans=min(ans,(a+y)*(b+y)/i);
				y=ceil(1.0*b/(x/i))*(x/i)-b;
				ans=min(ans,(a+y)*(b+y)/(x/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

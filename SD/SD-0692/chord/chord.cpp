#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
int c,t,a,b,x,ans;
int f(int x)
{
	int y=x-a%x;
	if(y==x) y=0;
	return (a+y)*(b+y)/x;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		x=max(a,b)-min(a,b),ans=a*b;
		for(int i=1;i<=sqrt(x);i++)
		{
			if(x%i==0)
			{
				ans=min(ans,f(i));
				ans=min(ans,f(x/i));
			}
		}
		if(a==b) cout<<a<<endl;
		else cout<<ans<<endl;
	}
	return 0;
}

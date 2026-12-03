#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,a,b,x;
int cale(int w)
{
	int g;
	if(a%w==0) g=0;
	else g=(a/w+1)*w-a;
	return (a*b+(a+b)*g+g*g)/w;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>t>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int y=b-a,ans=1e18;
		for(int i=1;i*i<=y;i++)
		{
			if(y%i!=0) continue;
			ans=min(ans,cale(i));
			ans=min(ans,cale(y/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}

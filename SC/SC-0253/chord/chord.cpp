#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=2e5+10;
int c,t,a,b,ans,x,m;
signed main()
{
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ans=a*b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a>b)swap(a,b);
		int c=b-a;
		for(int i=1;i<=sqrt(c);i++)
		{
			if(c/i*i==c)
			{
				x=(a+i-1)/i;
				m=x*i-a;
				ans=min(ans,(a+m)*(b+m)/i);
				i=c/i;
				x=(a+i-1)/i;
				m=x*i-a;
				ans=min(ans,(a+m)*(b+m)/i);
				i=c/i;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

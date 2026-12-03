#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=2e18;
int C,T,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int ans=INF,d=b-a;
		for(int i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				int x=0,p=i;
				x=-(a%p)+(a%p==0?0:p);
				ans=min(ans,(a+x)/p*(b+x));
				p=(b-a)/i;
				x=-(a%p)+(a%p==0?0:p);
				ans=min(ans,(a+x)/p*(b+x));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

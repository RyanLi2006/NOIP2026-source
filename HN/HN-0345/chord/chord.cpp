#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int op,t;
	cin>>op>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int ans=a/__gcd(a,b)*b;
		for(int i=1;i*i<=b-a;i++)
		{
			if((b-a)%i==0)
			{
				int pos=(a+i-1)/i*i,x=pos-a;
				ans=min(ans,(a+x)/i*(b+x));
				int s=(b-a)/i;
				pos=(a+s-1)/s*s,x=pos-a;
				ans=min(ans,(a+x)/s*(b+x));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

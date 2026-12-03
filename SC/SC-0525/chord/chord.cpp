#include<bits/stdc++.h>

#define int long long 
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
int c,t,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		int d = abs(a-b),len = sqrt(d),ans = a*b/__gcd(a,b);
		for(int i=1;i<=len;i++) if(d%i==0)
		{
			int kkk = i;
			if(a % kkk == b % kkk)
			{
				int x = kkk - a % kkk;
				ans = min((a + x) / kkk * (b + x),ans);
			}
			kkk = d / i;
			if(a % kkk == b % kkk)
			{
				int x = kkk - a % kkk;
				ans = min((a + x) / kkk * (b + x),ans);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}//I love CCF
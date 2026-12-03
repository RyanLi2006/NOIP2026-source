#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long
const int N=2e6+9,inf=1e18;
int a,b;
void solve()
{
	cin>>a>>b;
	if(a>b) swap(a,b);
	int res=b-a;
	int ans=inf;
	if(res==0)
	{
		cout<<a<<endl;
	}
	else{
		for(int i=1;i<=sqrt(res);i++)
		{
			if(res%i==0)
			{
				int val=i;
				int x=(a+val-1)/val*val-a;
				ans=min(ans,(a+x)*(b+x)/val);
				val=res/i;
				x=(a+val-1)/val*val-a;
				ans=min(ans,(a+x)*(b+x)/val);
			}
		}
		cout<<ans<<endl;
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T=1;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
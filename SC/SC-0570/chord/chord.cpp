#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18+10;
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	int d=a-b;
	if(d==0)
	{
		cout<<a<<'\n';
		return;
	}
	int ans=INF;
	int t=d;
	for(int i=1;i*i<=d;i++)
	{
		if(d%i==0)
		{
			int p=i;
			int x=(p-b%p)%p;
			ans=min(ans,(a+x)*(b+x)/p);
			if(d/i!=i)
			{
				p=d/i;
				x=(p-b%p)%p;
				ans=min(ans,(a+x)*(b+x)/p);	
			}
		}
	}
	cout<<ans<<'\n';
}
signed main() 
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000


*/
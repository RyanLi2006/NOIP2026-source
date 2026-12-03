#include<bits/stdc++.h>
#define int long long
//#define ll long long
#define c(x) cerr<<#x<<"="<<x<<endl;
#define ull unsigned long long
#define PII pair<int,int>
#define lowbit(x) (x&-x)
using namespace std;
const int N=5e5+10;
const int inf=1e18,maxn=2e9+1,P=1e9;
int n,Q;
int a[N],x_[N],s[N];
map<int,int> mp;
int id=0;
void solve()
{
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x_[i];
	while(Q--)
	{
		for(int i=1;i<=n;i++) mp[x_[i]]=a[i];
		int y,sum,t;
		cin>>sum>>y>>t;
		int op=1;
		while(t)
		{
			y+=op;
			t--;
			if(mp.find(y)!=mp.end())
			{
				if(mp[y]<=sum)
				{
					sum+=mp[y];
					mp.erase(y);
				} 
				else
				{
					op*=-1;
				}
			}
		}
		
		cout<<sum;
		if(Q!=0) cout<<" ";
		mp.clear();
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14

1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000


*/

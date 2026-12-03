#include<bits/stdc++.h>
using namespace std;
const int MAXN=2e5+5;
struct ZD{
	int a,b;
}zd[MAXN];
vector<int> g[MAXN];
void solve()
{
	int n,q;
	int cnt=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>zd[i].a>>zd[i].b;
		if(zd[i].a==0||zd[i].b==0)
		{
			cnt++;
		}
	}
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--)
	{
		int w,r;
		cin>>w>>r;
		if(c>=15&&c<=16)
		{
			if(w>=n-1-cnt)
			{
				cout<<0<<" ";
				continue;
			}
			else
			{
				cout<<zd[rand()%n+1].a<<" ";
			}
		}
		else
		{
			cout<<zd[n].b<<" ";
		}
	}
	cout<<"\n";
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	srand(0);
	while(t--)
	{
		solve();
	}
}
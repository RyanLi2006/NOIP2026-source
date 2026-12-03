#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int c,T,n,q;
struct node{
	int a,b;
}bomb[N];
vector<int> g[N]; 
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>bomb[i].a>>bomb[i].b;
			g[i].clear();
		}
		for(int i=1;i<n;i++)
		{
			int u,v;cin>>u>>v;g[u].push_back(v);g[v].push_back(u);
		}
		for(int i=1;i<=q;i++)
		{
			int w,r;cin>>w>>r;
			
		}
	}
	while(1) cout<<"刘书羽";//去年也写的这个 
	return 0;
} 
//耗时30min仍然不会暴力分 
//12:01 连暴力都不会我是啥fw 
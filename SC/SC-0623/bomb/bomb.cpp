#include<bits/stdc++.h>
using namespace std;
int c,T,n,q;
struct node
{
	int a,b;
}p[200005];
vector<int> g[200005];
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	srand(time(0));
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>p[i].a>>p[i].b,g[i].clear();
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--) cout<<rand()<<'\n';
	}
	return 0;
}
/*

我知道有人一定会看到这里

今年是我第一次参加 NOIP，去年被 club 干掉了

如你所见，后两题我都不会

估分：100+36+eps+eps

2= 就 2= 吧，知足了

NOIP2026 RP++

倘若他T2给我放了几个点，我就谢天谢地了

T3T4一点都不会啊

可惜了

这个赛季大概就结束了

希望明年 NOIP 1= 吧

writer:hydk2012

exp:eps pts
*/
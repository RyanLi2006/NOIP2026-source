#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=2e5+5;
int c, T, n, q, a[maxn], b[maxn];
struct edge{
	int nxt, to;
}edge[maxn<<1];
int head[maxn], edgenum;
void add(int from,int to)
{
	edge[++edgenum].nxt=head[from];
	edge[edgenum].to=to;
	head[from]=edgenum;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
			sum+=a[i];
		}
		for(int i=1;i<n;i++)
		{
			int u, v;
			cin>>u>>v;
			add(u, v), add(v, u);
		}
		while(q--)
		{
			int w, r;
			cin>>w>>r;
			cout<<sum<<" ";
		}
		cout<<endl;
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
vector<int> g[N];
int a[N],b[N],vis[N],dis[N];
pair<int,int> pp[N];
void bfs(int no)
{
	queue<int> q;
	q.push(no);
	vis[no] = 1;
	dis[no] = 0;
	while(!q.empty())
	{
		int u = q.front();
		q.pop();
		for(int i = 0;i < g[u].size();i++)
		{
			int v = g[u][i];
			if(!vis[v])
			{
				q.push(v);
				dis[v] = dis[u] + 1;
				vis[v] = 1;
			}
		}
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,q,maxn = -1,maxi;
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i] >> b[i];
			if(a[i] > maxn)
				maxn = a[i],maxi = i;
			pp[i].first = a[i],pp[i].second = i;
		}
		sort(pp + 1,pp + n + 1);
		for(int i = 1;i < n;i++)
		{
			int u,v;
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		bfs(maxi);
		int num = n - 1;
		while(q--)
		{
			int w,r,ans = 0;
			cin >> w >> r;
			while(w > 0)
			{
				if(dis[pp[num].second] > w)
				{
					ans = b[pp[num].second];
					break;
				}
			}
			cout << ans << " ";
		}
		cout << "\n";
	}
	return 0;
}

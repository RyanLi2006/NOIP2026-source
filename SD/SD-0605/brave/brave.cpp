#include <bits/stdc++.h>

#define ll long long

using namespace std;

const int N = 500010;
int c,T,q,n;
ll b,y,r;
int d[2] = {-1,1};
bool st[N];
int sum[N];

struct ghost
{
	ll a,x; 
}g[N];
bool cmp(ghost x,ghost y)
{
	return x.x < y.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> T;
	while(T --)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i ++)cin >> g[i].a;
		for(int i = 1;i <= n;i ++)cin >> g[i].x;
		sort(g + 1,g + 1 + n,cmp);
		g[0].x = -1e9;
		g[n + 1].x = 1e9;
		queue<int> E;
		
		while(q--)
		{
			cin >> b >> y >> r;
			int nxt;
			int k = 1,cnt = 0;
			int p = 0;
			
			for(int i = 0;i <= n;i ++)
				if(g[i].x < y && g[i + 1].x > y)
					nxt = i + 1;
			while(r)
			{
				ll dist = abs(g[nxt].x - y);
				if(dist > r)break;
				r -= dist;
				if(st[nxt]){
					nxt += d[k];
					continue;
				}
				y = g[nxt].x;
				if(b >= g[nxt].a)
				{
					b += g[nxt].a;
					st[nxt] = true;
					E.push(nxt);
				}else
				{
					if(b < p)break;
					k ^= 1;
					p = g[nxt].a;
				}
				nxt = nxt + d[k];
			}
			cout << b << " ";
			while(!E.empty())
			{
				int l = E.front();
				E.pop();
				st[l] = 0;
			}
		}		
		cout << endl;
	}
	
	return 0;
}

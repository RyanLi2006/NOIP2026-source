#include <bits/stdc++.h> 
using namespace std;
#define int long long

const int N = 1e6 + 5;
const int mod = 1e9 + 7;
int a[10],u[10],n,p,v[10];
bool vis[N];
queue <int> q;

void bfs(int x)
{
	q.push(x);
	vis[x] = 1;
	while(q.size())
	{
		int p = q.front();
		q.pop();
		for(int i = n;i >= 1;i--) 
		{ 
			u[i] = p % (n + 1);
			p /= (n + 1);
		}
		for(int l = 1;l <= n;l++)
			for(int r = l;r <= n;r++)
				for(int x = l;x <= r;x++)
				{
					for(int i = 1;i <= n;i++)
						if(i >= l && i <= r) v[i] = x;
						else v[i] = u[i];
					int p2 = 0;
					for(int i = 1;i <= n;i++) p2 = p2 * (n + 1) + v[i];
					if(!vis[p2])
					{
						vis[p2] = 1;
						q.push(p2);
					}
				}
	}
}

int qpow(int a,int b)
{
	if(b == 0) return 1;
	if(b == 1) return a % mod;
	int x = qpow(a,b / 2);
	x = x * x % mod;
	if(b % 2 == 1) x = x * a % mod;
	return x;
}

void solve()
{
	cin >> n >> p;
	int x = 0;
	for(int i = 1;i <= n;i++) cin >> a[i],x = x * (n + 1) + a[i];
	bfs(x);
	int ans = 0;
	for(int i = 0;i <= N - 5;i++)
		if(vis[i])
		{
			int sum = 0,k = i;
			for(int j = n;j >= 1;j--) 
			{ 
				sum += k % (n + 1);
				k /= (n + 1);
			}
			ans = (ans + qpow(p,sum)) % mod;
			vis[i] = 0;
		}
	cout << ans << endl;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--) 
	{
		solve();
	}
}

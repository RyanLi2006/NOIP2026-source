#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 1e9 + 7; 
ll cc, tt;
ll n;
ll p;
ll ans;
ll a[5010], t[5010], c[5010], vis[5010], up[5010];
void dfs(ll u)
{
	if(u > n)
	{
		ll op = 0;
		for(int i = 1; i <= n; i++)
		{
			op += t[i];
//			cout << t[i] << " ";
		}
		ll an = pow(p, op);
		an = an % N;
		ans += an;
		ans = ans % N;
//		cout  << endl;
		return ;
	}
	if(vis[u] == 0 && a[u] != u)
	{
		t[u] = a[u];
		c[u] = n + 1;
		vis[u] = 1;
		dfs(u + 1);
		vis[u] = 0;
		c[u] = 0;
	}
	else
	{
		t[u] = a[u];
		vis[u] = 1;
		dfs(u + 1);
		vis[u] = 0;
	}
	for(int i = 1; i <= n; i++)
	{
		if((c[i] <= u && a[u] != i))
		{
			t[u] = i;
			vis[i]++;	
		}
		else 
		continue;
		if(i > u)
		{
			c[u] = i + 1;
		}
//		cout << u << endl;
		dfs(u + 1);
		vis[i]--;
		c[u] = 0;
	}
	
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0); 
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> cc >> tt;
	while(tt--)
	{
		memset(c, 0, sizeof c);
		memset(a, 0, sizeof a);
		memset(t, 0, sizeof t);
		memset(vis, 0, sizeof vis);
		ans = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			up[i] = 0;
		}
		
		 dfs(1);
		 cout << ans << "\n";
	}
	return 0; 
 } 

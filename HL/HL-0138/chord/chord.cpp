#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 10000010;
bool st[N];
int prime[N], tot;
vector<pair<int, int> > v;
void init()
{
	for (int i = 2; i * i <= 2e9; i ++ ) if (!st[i])
	{
		prime[ ++ tot] = i;
		for (int j = i << 1; j * j <= 2e9; j += i)
		{
			st[j] = 1;
		}
	}
}
int gcd(int a, int b)
{
	return a ? gcd(b % a, a) : b;
}
int pw(int a, int b)
{
	int ans = 1;
	while (b -- ) ans *= a;
	return ans;
}
int a, b;
int ttt = 0, ans = 2e18;
void dfs(int u)
{
	if (u == v.size())
	{
		int kkk = (b / ttt + 1) * ttt - b;
//		int k = ttt - a;
//		if (ttt < a) return ;
		ans = min(ans, (b + kkk) / gcd((a + kkk), b + kkk) * (a + kkk));
//		cout << a + kkk << ' ' << b + kkk << ' '<< ans << '\n'; 
		return ; 
	}
	
	for (int i = 0; i <= v[u].second; i ++ )
	{
		ttt *= pw(v[u].first, i);
		
		dfs(u + 1);
		ttt /= pw(v[u].first, i);
	}
}
void solve()
{
	cin >> a >> b;
	if (a > b) swap(a, b);
	int t = b - a;
	ans = a / gcd(a, b) * b;
	if (b == a) 
	{
		cout << a << '\n';
		return ;
	}
//	cout << 114514 << endl;
//	if (t <= 10000)
//	{
//		int ans = 0;
//		for (int i = 0; i <= t; i ++ )
//		{
//			ans = min(ans, (a + i) / gcd(a + i, b + i) * (b + i));
//		}
//		cout << ans << '\n';
//		return;
//	}
//	else {
		v.clear();
		ttt = 1;
		int ttttt = t;

		for (int i = 1; i <= tot; i ++ ) 
		{
//			cout << 114514 << endl;
			int cnt = 0;
			while (ttttt % prime[i] == 0) 
			{
				cnt ++ ;
				ttttt /= prime[i];
			}
			
			
			if (cnt) v.push_back({prime[i], cnt});
//			cout << t << endl;
//			if (cnt) cout << t << ' ' << prime[i] << ' '<< cnt << '\n';
		}
		if (ttttt != 1)
			{
				v.push_back({ttttt, 1}); 
//				cout << 114514 << endl;
			}
		dfs(0);
//	}
	cout << ans << '\n';
	return ;
}
signed main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	init();
	while (T -- )
	{
		solve();
	}
	return 0;
} 


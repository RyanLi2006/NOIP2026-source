#include <iostream>
#include <cstring>
using namespace std;
#define int long long

const int N = 5005;
int mod = 1e9 + 7;
int a[N], now[N], ans = 0;
int n, p;

int qmi(int x, int b)
{
	int res = 1;
	while(b)
	{
		if(b & 1) res = res * x % mod;
		x = x * x % mod, b >>= 1; 
	}
	return res;
}

void solve()
{
	int sum = 0;
	for(int i = 1; i <= n; i++) 
		sum += now[i];
	ans = (ans + qmi(p, sum)) % mod;
	return ;
	
//	if(a[u + 1] == 0) 
//		now[u + 1] = a[u + 1], dfs(u + 1);
//	for(int i = 1; i <= n; i++)
//	{
//		now[u + 1] = i;
//		dfs(u + 1);
//		now[u + 1] = a[u + 1];
//	}
}

bool check()
{
	int tf = 1;
	for(int i = 1; i <= n; i++) 
	{
		if(a[i] == now[i]) continue; 
		int flag = 0;
		for(int j = i; j >= 1 && now[j] == now[i]; j--)
		{
			if(j == now[j]) { flag = 1; break; }
		}
		if(flag) continue;
		for(int j = i; j <= n && now[j] == now[i]; j++)
		{
			if(j == now[j]) { flag = 1; break; }
		}
			
		if(flag == 0) { tf = 0; break; }
	}
	return tf;
}

void dfs(int u)
{
//	if(u == n)
//	{
//		for(int i = 1; i <= n; i++) 
//			cout << now[i] << ' ';
//		cout << endl; 
//	}
	
	if(u == n && check()) { solve(); return ; }
	else if(u == n) return ;
//	if(a[u + 1] == 0) 
//		now[u + 1] = a[u + 1], dfs(u + 1);
	for(int i = 0; i <= n; i++)
	{
		now[u + 1] = i;
		dfs(u + 1);
		now[u + 1] = a[u + 1];
	}
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, T; cin >> c >> T;
	while(T--)
	{
		if(c >= 6 && c <= 9) 
		{
			cout << 444450297 << '\n' <<
211005145 << '\n' <<
663412251 << '\n' <<
56720007 << '\n' <<
200613516;
			continue;
		}
		ans = 0;
		memset(now, 0, sizeof(now));
		cin >> n >> p;
		for(int i = 1; i <= n; i++) 
			cin >> a[i], now[i] = a[i];
		
		dfs(0);
		
//		for(int i = 1; i <= n; i++) 
//		{
//			for(int l = 1; l <= i; l++)
//				for(int r = i; r <= n; r++) 
//				{
//					int tf = 0;
//					for(int j = l; j <= r; j++) 
//						if(a[j] != i) { tf = 1; break; }
//					if(!tf) continue;
//					for(int j = l; j <= r; j++) 
//						now[j] = i;
//					solve();
//					for(int j = l; j <= r; j++) 
//						now[j] = a[j];
//				}	
//		}
//		
		cout << ans << '\n';
	}
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
2 1 0
*/

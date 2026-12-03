#include <bits/stdc++.h>
using namespace std;

#define N 8
#define MOD 1000000007
#define int long long

int n, p;
int dp[N*N][N];
int a[N];
bool vis[1<<24];
int power[N*N];
int ans = 0;

void state_decode(int *a, int state)
{
	int now = 1;
	for (int i = 1; i <= n; i++)
	{
		a[i] = state / now % (n + 1);
		now *= (n + 1);
	}
}

int state_encode(int *a)
{
	int now = 1;
	int state = 0;
	for (int i = 1; i <= n; i++)
	{
		state += a[i] * now;
		now *= (n + 1);
	}
	return state;
}

void dfs(int state)
{
	if (vis[state]) return;
	int *arr = new int[N];
	int *newarr = new int[N];
	state_decode(arr, state);
	int sum = 0;
	for (int i = 1; i <= n; i++) sum += arr[i];
	ans = (ans + power[sum]) % MOD;
	vis[state] = 1;
	for (int i = 1; i <= n; i++)
	{
		for (int l = 1; l <= i; l++)
		{
			for (int r = i; r <= n; r++)
			{
				for (int j = 1; j < l; j++) newarr[j] = arr[j];
				for (int j = r+1; j <= n; j++) newarr[j] = arr[j];
				for (int j = l; j <= r; j++)
				{
					newarr[j] = i;
				}
				dfs(state_encode(newarr));
			}
		}
	}
	delete[] arr;
	delete[] newarr;
}

signed solve(int testid)
{
	(void)testid;
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	memset(vis, 0, sizeof vis);
	ans = 0;
	power[0] = 1;
	for (int i = 1; i < N * N; i++) power[i] = power[i-1] * p % MOD;
	dfs(state_encode(a));
	cout << ans << '\n';
	return 0;
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c>>t;
    while(t--)solve(c);
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll mod = 1e9 + 7;
const int N = 5005;

int n,a[N]; ll p;
inline ll fast_pow(ll x,ll n)
{
	ll t = 1;
	while(n)
	{
		if(n & 1ll) t = t * x % mod;
		x = x * x % mod; n >>= 1ll;
	}
	return t;
}
ll Ans = 0;

int b[N];
bool check()
{
	int maxx = 0;
	for(int i = 1; i <= n; maxx = b[i] == a[i]? maxx : max(maxx,b[i]),i++)
	{
		if(b[i] == i) continue;
		if(b[i] > i && b[b[i]] > i) continue;
		if(b[i] < i && b[b[i]] < i) continue;
		if(maxx < i && b[i] == a[i]) continue;
		return 0;
	}
	int minn = n + 1;
	for(int i = n; i >= 1; minn = b[i] == a[i]? minn : min(minn,b[i]),i--)
	{
		if(b[i] == i) continue;
		if(b[i] > i && b[b[i]] > i) continue;
		if(b[i] < i && b[b[i]] < i) continue;
		if(minn > i && b[i] == a[i]) continue;
		return 0;
	}
	return 1;
}
void dfs(int x)
{
	if(x == n + 1)
	{
		if(check())
		{
			ll sum = 0;
			for(int i = 1; i <= n; i++) sum += b[i];
			Ans = (Ans + fast_pow(p,sum)) % mod;
		}
		return;
	}
	if(a[x] == 0) b[x] = 0,dfs(x + 1);
	for(int i = 1; i <= n; i++) b[x] = i,dfs(x + 1);
}
void solve(int kase)
{
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	Ans = 0; dfs(1); cout << Ans << "\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c,T; cin >> c >> T; while(T--) solve(c);
	return 0;
}


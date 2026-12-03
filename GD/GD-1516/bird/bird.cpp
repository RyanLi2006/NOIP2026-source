#include <iostream>
using namespace std;
#define ll long long
const int N = 5005;
const int P = 1e9+7;
int a[N];
ll qpow(ll a, ll b)
{
	ll ans = 1;
	b %= (P-1);
	while (b)
	{
		if (b & 1) ans = (ans*a)%P;
		a = (a*a)%P;
		b >>= 1;
	}
	return a;
}
ll cnt[50];
int x[10];
int n;
bool check()
{
	for (int i = 1; i <= n; i++) if (x[x[i]] == 0) return 0;
	return 1;
}
void dfs(int p, int sum)
{
	if (p > n)
	{
		if (check()) cnt[sum]++;
		return ;
	} 
	for (int i = 0; i <= n; i++)
	{
		x[p] = i;
		dfs(p+1,sum+i);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--)
	{
		int p;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		if (n == 1) cout << p+(a[1]==0) << "\n";
		else if (n == 2)
		{
			if (a[1] == 0 && a[2] == 0) cout << 1+2*qpow(p,2)+qpow(p,3)+qpow(p,4) << "\n";
			else if (a[1] == 0 && a[2] >= 1) cout << 2*qpow(p,2)+qpow(p,3)+qpow(p,4) << "\n";
			else cout << qpow(p,2)+qpow(p,3)+qpow(p,4) << "\n";
		}
		if (n <= 2) continue;
		for (int i = 0; i <= n*n; i++) cnt[i] = 0;
		dfs(1,0);
		ll ans = 0;
		for (int i = 0; i <= n*n; i++) ans = (ans+(cnt[i]*qpow(p,i))%P)%P;
		cout << ans << "\n";
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> PII;
const int RP = 0x7fffffff;
const int N = 5050, M = N * N, MOD = 1e9 + 7, HASH = 2147483647;
set<LL> h;
int a[N];
int n, p;
LL qmi(LL a, int m)
{
	LL res = 1;
	while(m)
	{
		if(m & 1) res = res * a % MOD;
		m >>= 1, a = a * a % MOD;
	}
	return res;
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t --)
	{
		h.clear();
		cin >> n >> p;
	}
	
	return 0;
}

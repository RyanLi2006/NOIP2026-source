#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int mod = 1e9 + 7, N = 510;
int n, p;
int b[N];
bool st[N * N / 2];

LL qmi(int A, int K, int P)
{
	LL res = 1;
	while(K)
	{
		if(K & 1) res = res * A % P;
		K >>= 1, A = 1ll * A * A % P;
	}
	return res;
}

void work()
{
	memset(st, false, sizeof st);
	cin >> n >> p;
	for(int i = 1; i <= n; i ++) scanf("%d", &a[i]);
	if(n == 1)
	{
		cout << (p + 1 - a[i]) % mod << endl;
		return;
	}
	
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t --) work();
	
	return 0;
}


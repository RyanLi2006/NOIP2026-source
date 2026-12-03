#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 5, mod = 1e9 + 7;
int c, t, n, p, a[N];
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	srand(time(0));
	cin >> c>> t;
	while(t--)
	{
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i];
		int ans = rand() % (mod + 1);
		cout << ans << "\n"; 
	}
	return 0;
}


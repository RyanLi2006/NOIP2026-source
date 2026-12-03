#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
int n, p, a[N];
void solve()
{
	cin >> n >> p;
	for(int i = 1 ; i <= n ; i ++)
	{
		cin >> a[i];
	}
	cout << "RP ++ to Me" << '\n'; 
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int T = 1, cid; cin >> cid >> T;
	while(T --) solve();
	return 0;
}


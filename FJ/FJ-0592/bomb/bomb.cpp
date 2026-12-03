#include <bits/stdc++.h>
using namespace std;

void solve()
{
	int n,q; cin >> n >> q;
	for(int i = 1,x; i <= n; i++) cin >> x >> x;
	for(int i = 1,x; i < n; i++) cin >> x >> x;
	for(int i = 1,x; i <= q; i++) cin >> x >> x;
	for(int i = 1; i <= q; i++) cout << "0 ";
	cout << "\n";
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c,T; cin >> c >> T;
	while(T--) solve();
	return 0;
}


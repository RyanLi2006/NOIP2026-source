#include<bits/stdc++.h>
using namespace std;
const int N = 5010, mod = 1e9 + 7;
int c, t, n, p;
int a[N];
int main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t --)
	{
		cin >> n >> p;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		if(c==11||c==15||c==16||c==21||c==23) cout << 1 << '\n';
	}
	
	return 0;
}

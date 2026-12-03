#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;

int c, T, n, Q, a[N], x[N], sum[N];
struct query{ int b, y, r; } q[N];

void solve1()
{
	for(int i = 1; i <= Q; i++)
	{
		int b = q[i].b, y = q[i].y, r = q[i].r, d = 1;
		int pos = upper_bound(x + 1, x + n + 1, y) - x, p1 = pos - 1;
		if(pos == n + 1) { cout << b << " "; continue; }
		while(true)
		{
			if(b < a[p1] && b < a[pos]) break;
			if(abs(x[pos] - y) > r) break;
			r -= abs(x[pos] - y);
			y = x[pos];
			if(b >= a[pos]) b += a[pos], pos += d;
			else d = -d, swap(p1, pos);
			if(pos > n || pos < 0) break;
		}
		cout << b;
		if(i < Q) cout << " ";
	}
	cout << endl;
	return;
}

void solve3()
{
	
	return;
}

void solve4()
{
	return;
}

void solve()
{
	cin >> n >> Q; sum[0] = 0;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for(int i = 1; i <= n; i++) cin >> x[i];
	bool f1, f2, f3, f4; f1 = f2 = f3 = f4 = true;
	for(int i = 1; i <= Q; i++)
	{
		cin >> q[i].b >> q[i].y >> q[i].r;
		if(q[i].r > 1000) f1 = false;
		if(q[i].y > x[1]) f3 = false;
		if(i != 1 && q[i].y != q[i - 1].y) f4 = false;
	}
//	if(f3) solve3();
//	else if(f4) solve4();
//	else
	solve1();
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T; while(T--) solve();
	return 0;
}




























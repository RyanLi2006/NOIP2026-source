#include <bits/stdc++.h>
using namespace std;
using LL = long long;

namespace subtask_1_9
{
	const int maxn = 2007;
	
	int n;
	struct monster
	{
		int x;
		LL a;
	};
	monster m[maxn];
	
	LL cal(LL b, int y, LL r)
	{
		vector <monster> L, R;
		for (int i = 1; i <= n; i ++)
		{
			if (m[i].x < y) L.push_back(m[i]);
			else R.push_back(m[i]);
		}
		for (int i = 1; i <= (int)L.size() / 2; i ++) swap(L[i - 1], L[L.size() - i]);
		int pl = 0, pr = 0;
		int cur_x = y;
		LL att = b, tim = r;
		bool d = 0;
		while (1)
		{
			if (d == 0)
			{
				if (pr == (int)R.size()) break;
				tim -= (R[pr].x - cur_x), cur_x = R[pr].x;
				if (tim < 0) break;
				if (att >= R[pr].a) att += R[pr].a, pr ++;
				else
				{
					if (pl < (int)L.size() && att < L[pl].a) break;
					else d = 1;
				}
			}
			if (d == 1)
			{
				if (pl == (int)L.size()) break;
				tim -= (cur_x - L[pl].x), cur_x = L[pl].x;
				if (tim < 0) break;
				if (att >= L[pl].a) att += L[pl].a, pl ++;
				else
				{
					if (pr < (int)R.size() && att < R[pr].a) break;
					else d = 0;
				}
			}
		}
		return att;
	}
	
	void solve()
	{
		int T;
		cin >> T;
		while (T --)
		{
			int q;
			cin >> n >> q;
			for (int i = 1; i <= n; i ++) cin >> m[i].a;
			for (int i = 1; i <= n; i ++) cin >> m[i].x;
			while (q --)
			{
				LL b, r;
				int y;
				cin >> b >> y >> r;
				cout << cal(b, y, r);
				if (q) cout << ' ';
			}
			cout << '\n';
		}
	}
}

namespace subtask_15_17
{
	const int maxn = 2e5 + 7;
	
	int n;
	struct monster
	{
		int x;
		LL a;
	};
	monster m[maxn];
	LL pre[maxn], need[maxn];
	int p[maxn];
	
	void init()
	{
		for (int i = 1; i <= n; i ++) pre[i] = pre[i - 1] + m[i].a, p[i] = m[i].x;
		for (int i = 1; i <= n; i ++) need[i] = max(need[i - 1], m[i].a - pre[i - 1]);
	}
	
	LL cal(LL b, int y, LL r)
	{
		p[0] = y;
		int L = 0, R = n;
		int ed = 0;
		while (L <= R)
		{
			int mid = (L + R) >> 1;
			if (p[mid] - y <= r) ed = mid, L = mid + 1;
			else R = mid - 1;
		}
		L = 0, R = ed;
		while (L <= R)
		{
			int mid = (L + R) >> 1;
			if (need[mid] <= b) ed = mid, L = mid + 1;
			else R = mid - 1;
		}
		return pre[ed] + b;
	}
	
	void solve()
	{
		int T;
		cin >> T;
		while (T --)
		{
			int q;
			cin >> n >> q;
			for (int i = 1; i <= n; i ++) cin >> m[i].a;
			for (int i = 1; i <= n; i ++) cin >> m[i].x;
			init();
			while (q --)
			{
				LL b, r;
				int y;
				cin >> b >> y >> r;
				cout << cal(b, y, r);
				if (q) cout << ' ';
			}
			cout << '\n';
		}
	}
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c;
	cin >> c;
	if (15 <= c && c <= 17) subtask_15_17::solve();
	else subtask_1_9::solve();
	return 0;
}

/*
不会，只能那48分，这应该是大家都可以拿到的
所以今年一等线应该不低，后续还应该那更多暴力才行 QwQ
*/
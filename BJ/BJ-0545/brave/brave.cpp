#include<bits/stdc++.h>
using namespace std;
#define int long long
int max(int &a, int &b) {return (a > b ? a : b);}
int min(int &a, int &b) {return (a > b ? b : a);}
struct sparseT
{
	int n, Log[500005], st[21][500005];
	void reset(int siz)
	{
		n = siz;
		for(int i = 2; i <= n; i ++) Log[i] = Log[i >> 1] + 1;
	}
	void update(int &pos, int &val) {st[0][pos] = val;}
	void work()
	{
		for(int i = 1; i <= 20; i ++)
		{
			for(int j = 1; j + (1 << i) - 1 <= n; j ++)
			{
				st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
			}
		}
	}
	int get(int l, int &r)
	{
		if(l > r) return 0;
		int k = Log[r - l + 1];
		return max(st[k][l], st[k][r - (1 << k) + 1]);
	}
}L, R;
int n, q, b, y, rt;
int x[500005], a[500005], sl[500005], sr[500005], al[500005], ar[500005];
void go_R(int &flag, int &nowll)
{
	if(nowll > n)
	{
		cout << b << ' ';
		flag = 2;
		return;
	}
	int l = nowll, r = n, mid, ans = n;
	while(l <= r)
	{
		mid = (l + r) >> 1;
		if(L.get(nowll, mid) > b - sl[nowll - 1]) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	if(ans == n && L.get(nowll, n) <= b - sl[nowll - 1]) ans = n + 1;
	//cerr << "go right, stop before: " << ans << endl;
	if(ans == nowll)
	{
		if(flag)
		{
			cout << b << ' ';
			flag = 2;
			return;
		}
		flag = 1;
		rt -= 2 * (x[ans] - y);
		if(rt <= 0)
		{
			cout << b << ' ';
			flag = 2;
			return;
		}
		return;
	}
	flag = 0;
	int mpos = lower_bound(x + 1, x + n + 1, y + rt + 1) - x - 1;
	//cerr << y + rt << ' ' << x[mpos] << ' ' << x[mpos + 1] << endl;
	if(y + rt < x[mpos])
	{
		cout << b << ' ';
		flag = 2;
		return;
	}
	if(ans - 1 > mpos)
	{
		if(mpos >= nowll) b += sl[mpos] - sl[nowll - 1];
		cout << b << ' ';
		flag = 2;
		nowll = mpos + 1;
		return;
	}
	if(ans == n + 1)
	{
		b += sl[ans - 1] - sl[nowll - 1];
		cout << b << ' ';
		flag = 2;
		nowll = n + 1;
		return;
	}
	b += sl[ans - 1] - sl[nowll - 1];
	rt -= 2 * (x[ans] - y);
	if(rt <= 0)
	{
		flag = 2;
		cout << b << ' ';
		nowll = ans;
		return;
	}
	nowll = ans;
	return;
}
void go_L(int &flag, int &nowrr)
{
	if(nowrr < 1)
	{
		cout << b << ' ';
		flag = 2;
		return;
	}
	int l = 1, r = nowrr, mid, ans = 1;
	while(l <= r)
	{
		mid = (l + r) >> 1;
		if(R.get(mid, nowrr) > b - sr[nowrr + 1]) ans = mid, l = mid + 1;
		else r = mid - 1;
	}
	if(ans == 1 && R.get(1, nowrr) <= b - sr[nowrr + 1]) ans = 0;
	//cerr << "go left, stop before: " << ans << endl;
	if(ans == nowrr)
	{
		if(flag)
		{
			cout << b << ' ';
			flag = 2;
			return;
		}
		flag = 1;
		rt -= 2 * (y - x[ans]);
		if(rt <= 0)
		{
			cout << b << ' ';
			flag = 2;
			return;
		}
		return;
	}
	flag = 0;
	int mpos = lower_bound(x + 1, x + n + 1, y - rt) - x;
	//cerr << y - rt << ' ' << x[mpos] << ' ' << x[mpos - 1] << endl;
	if(y - rt > x[mpos])
	{
		cout << b << ' ';
		flag = 2;
		return;
	}
	if(ans + 1 < mpos)
	{
		if(mpos <= nowrr) b += sr[mpos] - sr[nowrr + 1];
		cout << b << ' ';
		flag = 2;
		nowrr = mpos - 1;
		return;
	}
	if(ans == 0)
	{
		b += sr[ans + 1] - sr[nowrr + 1];
		cout << b << ' ';
		flag = 2;
		nowrr = 0;
		return;
	}
	b += sr[ans + 1] - sr[nowrr + 1];
	rt -= 2 * (y - x[ans]);
	if(rt <= 0)
	{
		flag = 2;
		cout << b << ' ';
		nowrr = ans;
		return;
	}
	nowrr = ans;
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, _;
	cin >> c >> _;
	while(_ --)
	{
		cin >> n >> q;
		L.reset(n), R.reset(n);
		for(int i = 1; i <= n; i ++)
		{
			cin >> a[i];
			al[i] = a[i] - sl[i - 1];
			sl[i] = sl[i - 1] + a[i];
			L.update(i, al[i]);
		}
		for(int i = n; i >= 1; i --)
		{
			ar[i] = a[i] - sr[i + 1];
			sr[i] = sr[i + 1] + a[i];
			R.update(i, ar[i]);
		}
		L.work(), R.work();
		for(int i = 1; i <= n; i ++) cin >> x[i];
		for(int I = 1; I <= q; I ++)
		{
			cin >> b >> y >> rt;
			int st = lower_bound(x + 1, x + n + 1, y) - x - 1;
			int nowll = st + 1, nowrr = st;
			int flag = 0;
			while(rt)
			{
				go_R(flag, nowll);//cerr << nowll << ' ' << nowrr << endl;
				if(flag == 2) break;
				go_L(flag, nowrr);//cerr << nowll << ' ' << nowrr << endl;
				if(flag == 2) break;
			}
		}
		cout << endl;
	}
	return 0;
}

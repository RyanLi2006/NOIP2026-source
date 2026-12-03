#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define ls(u) (u<<1)
#define rs(u) (u<<1|1)
const int N = 5e5+10;
int n, q;
int C, a[N], x[N];
int p[N], mxp[N], s[N], mxs[N]; //p = prefix; s = suffix.
int tp[N<<2], ts[N<<2];

void build(int u, int l, int r, int tr[], int mx[])
{
	if(l == r)
	{
		tr[u] = mx[l];
		return;
	}
	int mid = l + r >> 1;
	build(ls(u), l, mid, tr, mx);
	build(rs(u), mid+1, r, tr, mx);
	tr[u] = max(tr[ls(u)], tr[rs(u)]);
}
int query(int u, int l, int r, int L, int R, int tr[])
{
	if(L <= l && r <= R) return tr[u];
	int mid = l + r >> 1, res = LLONG_MIN;
	if(L <= mid) res = max(res, query(ls(u), l, mid, L, R, tr));
	if(R > mid) res = max(res, query(rs(u), mid+1, r, L, R, tr));
	return res;
} 

int getright(int b, int ri)
{
	int l = ri+1, r = n, res = ri;
	while(l <= r)
	{
		int mid = l + r >> 1;
		if(b >= query(1, 1, n, ri+1, mid, tp) + p[ri])
		{
			res = mid;
			l = mid + 1;
		}
		else r = mid - 1;
	}
	return res + 1;
}
int getleft(int b, int li)
{
	int l = 1, r = li-1, res = li;
	while(l <= r)
	{
		int mid = l + r >> 1;
		if(b >= query(1, 1, n, mid, li-1, ts) + s[li])
		{
			res = mid;
			r = mid - 1;
		}
		else l = mid + 1;
	}
	return res - 1;
}

void calc()
{
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int i = 1; i <= n; i++) p[i] = p[i-1] + a[i];
	for(int i = 1; i <= n; i++) mxp[i] = a[i] - p[i-1];
	build(1, 1, n, tp, mxp);
	s[n] = 0;
	for(int i = n; i >= 1; i--) s[i] = s[i+1] + a[i];
	for(int i = n; i >= 1; i--) mxs[i] = a[i] - s[i+1];
	build(1, 1, n, ts, mxs);
	
	while(q--)
	{
		int b, y, t;
		cin >> b >> y >> t;
		int pt = lower_bound(x+1,x+n+1,y) - x;
		if(pt > n) 
		{
			cout << b << ' ';
			continue;
		}
		t -= x[pt] - y;
		if(t < 0)
		{
			cout << b << ' ';
			continue;
		}
		int l = pt, r = pt;
		int f = 1;
		int failcnt = 0;
		if(b >= a[pt]){
			b += a[pt];
		}
		else
		{
			r = pt-1;
			f = 0; failcnt++;
		}
		while(t > 0)
		{
			if(f)
			{
				int nxt = getright(b, r);
				if(nxt > n) 
				{
					int fp = upper_bound(x+1, x+n+1, x[pt] + t) - x - 1;
					if(fp <= r) break;
					b += p[fp] - p[r];
					break;
				}
				int c = x[nxt] - x[pt];
				if(t < c) 
				{
					int fp = upper_bound(x+1, x+n+1, x[pt] + t) - x - 1;
					if(fp <= r) break;
					b += p[fp] - p[r];
					break;
				}
				t -= c;
				pt = nxt;
				b += p[nxt-1] - p[r];
				f = 0;
				if(nxt-1 == r) failcnt++;
				else failcnt = 0;
				r = nxt-1;
			}
			else
			{
				int nxt = getleft(b, l);
//				cout << nxt << endl;
//				cout << l << endl;
////				cout << mxs[2] << endl;
////				cout << query(1, 1, n, 2, 2, ts) << endl;
////				cout << ts[9] << endl;
//				cout << query(1, 1, n, 1, l-1, ts) + s[l] << endl;
				if(nxt < 1)
				{
					int fp = lower_bound(x+1,x+n+1, x[pt] - t) - x;
					if(fp >= l) break;
					b += p[l-1] - p[fp-1];
					break;
				}
				int c = x[pt] - x[nxt];
				if(t < c)
				{
					int fp = lower_bound(x+1,x+n+1, x[pt] - t) - x;
					if(fp >= l) break;
					b += p[l-1] - p[fp-1];
					break;
				}
				t -= c;
				pt = nxt;
				b += p[l-1] - p[nxt];
				f = 1;
				if(nxt+1 == l) failcnt++;
				else failcnt = 0;
				l = nxt+1;
			}
			if(failcnt >= 2) break;
		}
		cout << b << ' ';
	}
	cout << endl;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int T;
	cin >> C >> T;
	while(T--) calc();
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10


0 1
3 1
30 2 30
-1000000000 0 1000000000
27 999999999 1000000000000000
ANS=29
*/
// ~12:00
/*
void calc()
{
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	while(q--)
	{
		int b, y, t;
		cin >> b >> y >> t;
		int pt = lower_bound(x+1,x+n+1,y) - x;
		if(pt > n) 
		{
			cout << b << ' ';
			continue;
		}
		t -= x[pt] - y;
		if(t < 0)
		{
			cout << b << ' ';
			continue;
		}
		int l = pt, r = pt;
		int f = 1;
		int failcnt = 0;
		if(b >= a[pt]){
			b += a[pt];
		}
		else
		{
			r = pt-1;
			f = 0; failcnt++;
		}
		while(t > 0)
		{
			if(f)
			{
				int nxt = r+1;
				if(nxt > n) break;
				int c = x[nxt] - x[pt];
				if(t < c) break;
				t -= c;
				pt = nxt;
				if(b >= a[pt]) b += a[pt], r++, failcnt = 0;
				else f = 0, failcnt++;
			}
			else
			{
				int nxt = l-1;
				if(nxt < 1) break;
				int c = x[pt] - x[nxt];
				if(t < c) break;
				t -= c;
				pt = nxt;
//				cout << "to";
				if(b >= a[pt]) b += a[pt], l--, failcnt = 0;
				else f = 1, failcnt++;
//				cout << failcnt << endl;
			}
			if(failcnt >= 2) break;
		}
		cout << b << ' ';
	}
	cout << endl;
}
*/

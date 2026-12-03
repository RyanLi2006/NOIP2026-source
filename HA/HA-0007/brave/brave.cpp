#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 6e5 + 5;

int n, q, a[N], x[N], b, y, ts, c, t, max_turn, cnt_turn = 0, s[N];

struct node
{
	int l, r, maxi, max2;
} tree[N << 2];

void pushup(int x)
{
	tree[x].maxi = max(tree[x << 1].maxi, tree[x << 1 | 1].maxi);
	tree[x].max2 = max(tree[x << 1].max2, tree[x << 1 | 1].max2);
}

void build(int l, int r, int x)
{
	tree[x] = {l, r, (int) -1e18, (int) -1e18};
	if(l == r)
	{
		tree[x].maxi = a[l] - s[l - 1];
		tree[x].max2 = a[l] + s[l];
		return;
	} 
	int mid = (l + r) >> 1;
	build(l, mid, x << 1);
	build(mid + 1, r, x << 1 | 1);
	pushup(x);
	return;
}

int qry(int k, int x)
{
	if(tree[x].maxi <= k) return n + 1;
	if(tree[x].l == tree[x].r) return tree[x].l;
	if(tree[x << 1].maxi > k) return qry(k, x << 1);
	else return qry(k, x << 1 | 1);
}

int query(int l, int r, int k, int x) // [l, r] 中第一个 > k 的位置 
{
	if(l <= tree[x].l && tree[x].r <= r)
	{
		return qry(k, x); 
	}
	int mid = (tree[x].l + tree[x].r) >> 1;
	if(l <= mid && mid < r)
	{
		int res = query(l, r, k, x << 1);
		if(res != n + 1) return res;
		return query(l, r, k, x << 1 | 1);
	}
	else if(l <= mid) return query(l, r, k, x << 1);
	else return query(l, r, k, x << 1 | 1); 
}

int qry2(int k, int x)
{
	if(tree[x].max2 <= k) return 0;
	if(tree[x].l == tree[x].r) return tree[x].l;
	if(tree[x << 1 | 1].max2 > k) return qry2(k, x << 1 | 1);
	else return qry2(k, x << 1);
}

int query2(int l, int r, int k, int x) // [l, r] 中第一个 > k 的位置 
{
	if(l <= tree[x].l && tree[x].r <= r)
	{
		return qry2(k, x); 
	}
	int mid = (tree[x].l + tree[x].r) >> 1;
	if(l <= mid && mid < r)
	{
		int res = query2(l, r, k, x << 1 | 1);
		if(res != 0) return res;
		return query2(l, r, k, x << 1);
	}
	else if(l <= mid) return query2(l, r, k, x << 1);
	else return query2(l, r, k, x << 1 | 1); 
}


int calc()
{
	if(y > x[n]) return b;
	int rt = lower_bound(x + 1, x + n + 1, y) - x;
	int lt = rt - 1;
	if(a[rt] > b && a[lt] > b) return b;
	int cur, curl, curr, o, pos;
	if(a[rt] <= b)
	{
		if(x[rt] - y > ts) return b;
		ts -= (x[rt] - y);
		cur = b + a[rt], curl = curr = rt, o = 1, pos = rt;
	}
	else
	{
		if(lt == 0) return b;
		if(x[rt] - y + x[rt] - x[lt] > ts) return b;
		ts -= (x[rt] - y + x[rt] - x[lt]);
		cur = b + a[lt], curl = curr = lt, o = 0, pos = lt;
	}
	int cg = 0;
	while(1)
	{
		int curl_bk = curl, curr_bk = curr;
		if(o == 1)
		{
			if(curr == n) return cur;
			
			int nt = query(curr + 1, n, cur - s[curr], 1);
			
			int l = curr + 1, r = n;
			while(l <= r)
			{
				int mid = (l + r) >> 1;
				if(x[mid] - x[pos] > ts) nt = min(nt, mid), r = mid - 1;
				else l = mid + 1;
			}
			nt--;
			
			ts -= x[nt] - x[pos];
			cur += s[nt] - s[curr];
			curr = nt; pos = nt;
			if(curr == n) return cur;
						
			while(curr + 1 <= n) // O(1) 
			{
				if(x[curr + 1] - x[pos] > ts) return cur;
				ts -= (x[curr + 1] - x[pos]);
				pos = curr + 1; 
				if(cur >= a[curr + 1]) cur += a[curr + 1], curr++;
				else {o = 0; cnt_turn++; break;}
			}
		}
		else
		{
			if(curl == 1) return cur;
			
			int nt = query2(1, curl - 1, cur + s[curl - 1], 1);
			int l = 1, r = curl - 1;
			while(l <= r)
			{
				int mid = (l + r) >> 1;
				if(x[pos] - x[mid] > ts) nt = max(nt, mid), l = mid + 1;
				else r = mid - 1;
			}
			nt++;
			
			ts -= x[pos] - x[nt];
			cur += s[curl - 1] - s[nt - 1];
			pos = nt; curl = nt;
			
			while(curl - 1 >= 1) // O(1)
			{
				if(x[pos] - x[curl - 1] > ts) return cur;
				ts -= (x[pos] - x[curl - 1]);
				pos = curl - 1;
				if(cur >= a[curl - 1]) cur += a[curl - 1], curl--;
				else {o = 1; cnt_turn++; break;}
			}
			if(o == 0) return cur;
		}
		if(curl_bk == curl && curr_bk == curr) cg++;
		else cg = 0;
		if(cg >= 3) return cur;
	}
}

void solve()
{
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	build(1, n, 1);
//	cout << '\n';
	for(int id = 1; id <= q; id++)
	{
		cin >> b >> y >> ts;
		cnt_turn = 0;
		if(id == q) cout << calc();
		else cout << calc() << ' ';
		max_turn = max(max_turn, cnt_turn);
	}
	cout << '\n';
	return;
}

signed main()
{
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
//	cerr << "maxturn: " << max_turn << '\n';
	return 0;
}

/*
0 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659

25
*/


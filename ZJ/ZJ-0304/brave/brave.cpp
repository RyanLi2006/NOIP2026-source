#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define pb push_back
#define all(x) x.begin(),x.end()
using namespace std;
const int N = 5e5 + 10;
int C, T;
int n, m, a[N], s[N], p[N], c[2][N], c2[2][N], sl[N], sr[N];
#define lc u << 1
#define rc u << 1 | 1
struct segmenttree
{
	int chu;
	struct trnode
	{
		int l, r, v, tag;
	} tr[N];
	void build(int u, int l, int r)
	{
		tr[u] = {l, r, chu, -1};
		if(l == r) return;
		int mid = l + r >> 1;
		build(lc, l, mid), build(rc, mid + 1, r);
	}
	void calc(int u, int tg) { tr[u].v = tr[u].tag = tg; }
	void push_down(int u)
	{
		if(tr[u].tag != -1) calc(lc, tr[u].tag), calc(rc, tr[u].tag), tr[u].tag = -1;
	}
	void modify(int u, int l, int r, int c)
	{
		if(l <= tr[u].l && tr[u].r <= r) { calc(u, c); return; }
		int mid = tr[u].l + tr[u].r >> 1;
		push_down(u);
		if(l <= mid) modify(lc, l, r, c);
		if(r >  mid) modify(rc, l, r, c);
	}
	int query(int u, int x)
	{
		if(tr[u].l == x && tr[u].r == x) return tr[u].v;
		int mid = tr[u].l + tr[u].r >> 1;
		push_down(u);
		if(x <= mid) return query(lc, x);
		return query(rc, x);
	}
}seg[2];
int w[N], k;
int get(int x)
{
	return lower_bound(w + 1, w + k + 1, x) - w;
}
void solve1()
{
	cin >> n >> m;
	k = 0;
	for(int i = 1; i <= n; i ++) cin >> a[i], w[++ k] = a[i], w[++ k] = (a[i] - 1) / 2;
	sort(w + 1, w + k + 1), k = unique(w + 1, w + k + 1) - w - 1;
	for(int i = 1; i <= n; i ++) sr[i] = sr[i - 1] + a[i];
	for(int i = n; i >= 1; i --) sl[i] = sl[i + 1] + a[i];
	for(int i = 1; i <= n; i ++) cin >> p[i];
	p[0] = p[1] - 6767, p[n + 1] = p[n] + 6767;
	
	seg[0].chu = n + 1, seg[1].chu = 0;
	seg[0].build(1, 1, k), seg[1].build(1, 1, k);
	for(int i = 1; i <= n; i ++)
	{
		c2[0][i] = i + 1, c2[1][i] = i - 1;
		while(c2[0][i] <= n && a[c2[0][i]] <= 2 * a[i]) c2[0][i] ++;
		while(c2[1][i] >= 1 && a[c2[1][i]] <= 2 * a[i]) c2[1][i] --;
	}
	for(int i = 1; i <= n; i ++)
	{
		int na = get(a[i]), n2a = get((a[i] - 1) / 2);
//		cout << na << " " << n2a << " ";
		c[1][i] = seg[1].query(1, na), seg[1].modify(1, 1, n2a, i);
//		cout << c[0][i] << " " << c2[0][i] << "\n ";
	}//cout<<"\n";
	for(int i = n; i >= 1; i --)
	{
		int na = get(a[i]), n2a = get((a[i] - 1) / 2);
		c[0][i] = seg[0].query(1, na), seg[0].modify(1, 1, n2a, i);
//	cout << c[1][i] << " ";
	}//cout<<"\n";
	while(m --)
	{
		int atk, x0, lim, d = 0, t = 0, ed[2], o = 0, vis = -676767;
		cin >> atk >> x0 >> lim;
		int now = lower_bound(p + 1, p + n + 1, x0) - p;
		t += p[now] - x0;
		ed[0] = now, ed[1] = now - 1;//cout<<"\n-------------------\n";
		while(now && now != n + 1)
		{
			o ++;
//			printf("begin d: %d, now: %d, atk: %d, ed[0]: %d, ed[1]: %d, time: %d\n", d, now, atk, ed[0], ed[1], t);
			if(a[now] > atk)
			{
				if(vis == o - 1) break;
				vis = o;
				d ^= 1, now = ed[d];
				t += abs(p[ed[d]] - p[ed[d ^ 1]]);
				if(t > lim) break;
			}
			else
			{
				int ne = c[d][now];
				
				if(t + abs(p[ne] - p[now]) > lim)
				{
					int r = lim - t;
					if(!d)
					{
						int last = upper_bound(p + now, p + n + 1, p[now] + r) - p - 1;
						atk += (sr[last] - sr[now - 1]); break;
					}
					else
					{
						int last = lower_bound(p + 1, p + now, p[now] - r) - p;
						atk += (sl[last] - sl[now + 1]); break;
					}
				}
				t += abs(p[ne] - p[now]);
				if(d) atk += (sl[ne + 1] - sl[now + 1]);
				else  atk += (sr[ne - 1] - sr[now - 1]);
				now = ne, ed[d] = now;
			}
//		    printf("end d: %d, now: %d, atk: %d, ed[0]: %d, ed[1]: %d, time: %d\n\n", d, now, atk, ed[0], ed[1], t);

		}
		cout << atk << " ";
	}
	cout << "\n";
	
}
void solve()
{
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	for(int i = 1; i <= n; i ++) sr[i] = sr[i - 1] + a[i];
	for(int i = n; i >= 1; i --) sl[i] = sl[i + 1] + a[i];
	for(int i = 1; i <= n; i ++) cin >> p[i];
	p[0] = p[1] - 6767, p[n + 1] = p[n] + 6767;
	for(int i = 1; i <= n; i ++)
	{
		c[0][i] = i + 1, c[1][i] = i - 1;
		while(c[0][i] <= n && a[c[0][i]] <= 2 * a[i]) c[0][i] ++;
		while(c[1][i] >= 1 && a[c[1][i]] <= 2 * a[i]) c[1][i] --;
	}
	while(m --)
	{
		int atk, x0, lim, d = 0, t = 0, ed[2], o = 0, vis = -676767;
		cin >> atk >> x0 >> lim;
		int now = lower_bound(p + 1, p + n + 1, x0) - p;
		t += p[now] - x0;
		ed[0] = now, ed[1] = now - 1;//cout<<"\n-------------------\n";
		while(now && now != n + 1)
		{
			o ++;
//			printf("begin d: %d, now: %d, atk: %d, ed[0]: %d, ed[1]: %d, time: %d\n", d, now, atk, ed[0], ed[1], t);
			if(a[now] > atk)
			{
				if(vis == o - 1) break;
				vis = o;
				d ^= 1, now = ed[d];
				t += abs(p[ed[d]] - p[ed[d ^ 1]]);
				if(t > lim) break;
			}
			else
			{
				int ne = c[d][now];
				
				if(t + abs(p[ne] - p[now]) > lim)
				{
					int r = lim - t;
					if(!d)
					{
						int last = upper_bound(p + now, p + n + 1, p[now] + r) - p - 1;
						atk += (sr[last] - sr[now - 1]); break;
					}
					else
					{
						int last = lower_bound(p + 1, p + now, p[now] - r) - p;
						atk += (sl[last] - sl[now + 1]); break;
					}
				}
				t += abs(p[ne] - p[now]);
				if(d) atk += (sl[ne + 1] - sl[now + 1]);
				else  atk += (sr[ne - 1] - sr[now - 1]);
				now = ne, ed[d] = now;
			}
//		    printf("end d: %d, now: %d, atk: %d, ed[0]: %d, ed[1]: %d, time: %d\n\n", d, now, atk, ed[0], ed[1], t);

		}
		cout << atk << " ";
	}
	cout << "\n";
	
}
signed main()
{
 	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);	
	cin >> C >> T;
	while(T --) solve1();
	return 0;
}

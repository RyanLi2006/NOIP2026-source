#include<bits/stdc++.h>
using namespace std;
#define int long long
int n, q;
const int N = 6e5 + 5;
struct monster{
	int x, w;
}t[N];
inline int find(int y)
{
	if(y > t[n].x) return n;
	if(y < t[1].x) return 0;
	int l = 1, r = n, ans = -1;
	while(l <= r)
	{
		int mid = l + r >> 1;
		if(t[mid].x < y)ans = mid, l = mid+1;
		else r = mid-1; 
	}
	return ans;//最后一个小于y的位置 
}
inline void solve1()
{
	for(int i=1; i<=n; ++i)cin >> t[i].w;
	for(int i=1; i<=n; ++i)cin >> t[i].x;
	while(q--)
	{
		int b, nw, r;
		cin >> b >> nw >> r;
		int pos = find(nw); 
		int ls = pos+1, rs = pos;
		int dr = 1;
		while(1)
		{
//			cout << dr << ' ';
//			if(dr)cout << nw << "attack" << rs + 1 << "  ";
//			else cout << nw << "attack" << ls - 1  << "  ";
			if(dr)
			{
				++rs; if(rs > n)break;
				r -= t[rs].x - nw; nw = t[rs].x;
				if(r < 0)break;
				if(t[rs].w <= b) b += t[rs].w;
				else dr = 0, rs--;
				if((ls == 1 || t[ls-1].w > b) && !dr)break;
			}
			else
			{
				--ls; if(ls < 1)break;
				r -= nw - t[ls].x; nw = t[ls].x;
				if(r < 0)break;
				if(t[ls].w <= b) b += t[ls].w;
				else dr = 1, ls++;
				if((rs == n || t[rs+1].w > b) && dr)break;
			}
		}
		if(q)cout << b << ' ';
		else cout << b << '\n';
	}
	return;
}
int qb = 0, b = 0, tot = 0, cnt = 0;
int ans[N], q1[N], sum[N];
int query(int b)
{
	int l = 1, r = tot, f = -1;
	while(l <= r)
	{
		int mid = l + r >> 1;
		if(q1[mid] <= b)f = mid, l = mid+1;
		else r = mid-1; 
	}
	if(f+1 > tot)return 4e18;
	return b + ans[f+1];
}
inline int find2(int y)
{
	if(y >= t[n].x) return n;
	if(y < t[1].x) return 0;
	int l = 1, r = n, ans = -1;
	while(l <= r)
	{
		int mid = l + r >> 1;
		if(t[mid].x <= y)ans = mid, l = mid+1;
		else r = mid-1; 
	}
	return ans;//最后一个小于等于y的位置 
}
void solve_c()
{
	
	for(int i=1; i<=n; ++i)cin >> t[i].w, sum[i] = sum[i-1] + t[i].w;
	for(int i=1; i<=n; ++i)cin >> t[i].x;
	tot = 0; cnt = 0, b = 0, qb = 0;
	for(int i=1; i<=n; ++i)
	{
		if(b < t[i].w)
		{
//			cout << i << " ";
			qb += t[i].w - b;
			q1[++tot] = qb, ans[tot] = cnt;
			b = t[i].w *2;
		}
		else b += t[i].w;
		cnt += t[i].w;
	}
	q1[++tot] = qb, ans[tot] = cnt;
//	for(int i=1; i<=tot; ++i)cout << "["<<q1[i-1] << "," << q1[i] << ") ->" << ans[i] << endl;
//	while(1)
//	{
//		int x;
//		cin >> x;
//		cout << query(x) << '\n';
//	}
	
	while(q--)
	{
		int b, nw, r;
		cin >> b >> nw >> r;
		if(q)cout << min(query(b), b + sum[find2(nw + r)]) << ' ';
		else cout << min(query(b), b + sum[find2(nw + r)]) << '\n';
	}
	return;
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		if(c >= 15 && c <= 17)
			solve_c();
		else
			soleve1();
	}
		
	return 0;
}
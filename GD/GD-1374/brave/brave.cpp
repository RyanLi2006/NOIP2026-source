#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
using namespace std;
#define int long long
#define max(x,y) (x > y ? x : y)
#define endl '\n'

const int N = 5e5 + 10,INF = 1e18;
int cid,t,n,q,a[N],pos[N];
vector <int> clp,clx;
bool vis[N],visk[N * 4];

struct Bit
{
	int l,r,sum,maxn,nors,norm,tag1,tag2; //tag1代表清空的tag,tag2代表复原 
}tree[N * 4];

inline void check_vis(int x)
{ if (!visk[x]) visk[x] = 1,clx.push_back(x); }

inline void push_up(int i)
{
	tree[i].sum = tree[i * 2].sum + tree[i * 2 + 1].sum;
	tree[i].maxn = max(tree[i * 2].maxn,tree[i * 2 + 1].maxn);
}

inline void build(int i,int l,int r)
{
	tree[i].l = l,tree[i].r = r;
	tree[i].tag1 = tree[i].tag2 = 0;
	if (l == r)
	{
		tree[i].maxn = tree[i].sum = tree[i].norm = tree[i].nors = a[l];
		return ;
	}
	int mid = (l + r) >> 1;
	build(i * 2,l,mid);
	build(i * 2 + 1,mid + 1,r);
	push_up(i);
	tree[i].nors = tree[i].sum;
	tree[i].norm = tree[i].maxn;
}

inline void push_down(int i)
{
//	if (tree[i].tag2)
//	{
//		tree[i * 2].tag2 = tree[i * 2 + 1].tag2 = 1;
//		tree[i * 2].tag1 = tree[i * 2 + 1].tag1 = 0;
//		tree[i * 2].sum = tree[i * 2].nors;
//		tree[i * 2].maxn = tree[i * 2].norm;
//		tree[i * 2 + 1].sum = tree[i * 2 + 1].nors;
//		tree[i * 2 + 1].maxn = tree[i * 2 + 1].norm;
//		tree[i].tag1 = tree[i].tag2 = 0;
//	}
	if (!tree[i].tag1) return ;
	tree[i * 2].tag1 = tree[i * 2 + 1].tag1 = 1;
	tree[i * 2].sum = tree[i * 2 + 1].sum = 0;
	tree[i * 2].maxn = tree[i * 2 + 1].maxn = 0;
//	check_vis(i);
	check_vis(i * 2),check_vis(i * 2 + 1);
	tree[i].tag1 = 0;
}

inline int query_pos(int i,int l,int r,int x,int p,int id)
{ //id = 1代表 <= p，id = 2 代表 >= p 
	check_vis(i);
	if (tree[i].l > r || tree[i].r < l) return (id == 1 ? -INF : INF);
	push_down(i);
	if (tree[i].l == tree[i].r)
	{
		if (id == 1) return (pos[tree[i].l] <= p && tree[i].maxn <= x ? tree[i].l : -INF);
		return (pos[tree[i].l] >= p && tree[i].maxn <= x ? tree[i].l : INF); 
	}
	if (tree[i].l >= l && tree[i].r <= r)
	{
		if (id == 1)
		{
			int posp = tree[i * 2 + 1].l;
			if (pos[posp] <= p && tree[i * 2].maxn <= x)
			{
				int rp = query_pos(i * 2 + 1,l,r,x,p,id);
				if (rp != -INF) return rp;
			}
			return query_pos(i * 2,l,r,x,p,id);
		}
		int posp = tree[i * 2].r;
		if (pos[posp] >= p && tree[i * 2 + 1].maxn <= x) 
		{
			int rp = query_pos(i * 2,l,r,x,p,id);
			if (rp != INF) return rp;
		}
		return query_pos(i * 2 + 1,l,r,x,p,id); 
	}
	if (tree[i * 2].r < l) return query_pos(i * 2 + 1,l,r,x,p,id);
	if (tree[i * 2 + 1].l > r) return query_pos(i * 2,l,r,x,p,id);
	int posl = query_pos(i * 2,l,r,x,p,id);
	int posr = query_pos(i * 2 + 1,l,r,x,p,id);
	if (id == 1) return ((posl != tree[i * 2].r || posr == -INF) ? posl : posr);
	return ((posr != tree[i * 2 + 1].l || posl == INF) ? posr : posl);
}

inline int query_sum(int i,int l,int r)
{
	if (tree[i].l > r || tree[i].r < l) return 0ll;
	push_down(i);
//	if (q == 2) cout << endl << tree[2].tag1 << "kkk " << i << ' ' << tree[i].tag1 << ' ' << tree[4].sum << endl;
	if (tree[i].l >= l && tree[i].r <= r) return tree[i].sum;
	int res = 0;
	if (tree[i * 2].r >= l) res += query_sum(i * 2,l,r);
	if (tree[i * 2 + 1].l <= r) res += query_sum(i * 2 + 1,l,r);
	return res;
}

inline void clear(int i,int l,int r)
{
	if (tree[i].l > r || tree[i].r < l) return ;
	push_down(i);
	if (tree[i].l >= l && tree[i].r <= r)
	{
		tree[i].maxn = tree[i].sum = 0;
		check_vis(i);
		tree[i].tag1 = 1;
//		if (q == 2) cout << endl << tree[2].tag1 << "ddd " << i << ' ' << tree[i].tag1 << ' ' << tree[4].sum << endl;
		return ;
	}
	if (tree[i * 2].r >= l) clear(i * 2,l,r);
	if (tree[i * 2 + 1].l <= r) clear(i * 2 + 1,l,r);
	push_up(i);
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> cid >> t;
	for(int _ = 1;_ <= t;_ ++)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i ++) cin >> a[i];
		for(int i = 1;i <= n;i ++) cin >> pos[i];
		pos[0] = -INF;
		a[0] = INF;
		a[n + 1] = pos[n + 1] = INF;
		build(1,1,n);
//		if (_ == 77097)
//		{
//			cout << "nower!" << endl;
//			cout << n << ' ' << q << endl;
//			for(int i = 1;i <= n;i ++) cout << a[i] << ' ';
//			cout << endl;
//			for(int i = 1;i <= n;i ++) cout << pos[i] << ' ';
//			cout << endl;
//		}
		while (q --)
		{
			clp.clear();
			clx.clear();
			int b,y,rs;
			cin >> b >> y >> rs;
//			if (_ == 77097)
//				cout << b << ' ' << y << ' ' << rs << endl;
//			if (q == 2)
//				q ++,q --;
//			rs ++;
			int nowp = lower_bound(pos,pos + n + 2,y) - pos - 1,pp = 1;
			bool vispp = 0;
			while (1)
			{
				int cll = nowp,clr = nowp;
				if (pp == 1) cll ++;
				else clr --;
				while (1)
				{
					if (pp == 1)
					{
						int res = query_pos(1,nowp + 1,n,b,rs + y,1);
						if (res == -INF) break;
						b += query_sum(1,nowp + 1,res);
						rs -= pos[res] - y;
						y = pos[res];
						clr = nowp = res;
//						cout << cll << " now " << clr << endl;
					}
					else
					{
						int res = query_pos(1,1,nowp - 1,b,y - rs,2);
						if (res == INF) break;
						b += query_sum(1,res,nowp - 1);
						rs -= y - pos[res];
						y = pos[res];
						cll = nowp = res;
					}
				}
				if (cll <= clr) 
				{ 
					clear(1,cll,clr),vispp = 1;
//					if (q == 2)
//						cout << "nower " << tree[2].tag1 << endl;
//						cout << ' ' << query_sum(1,1,1) << endl;
				}
//				cout << cll << " now " << clr << endl;
				if (pp == 1)
				{
					if (nowp == n) break;
					pp = 2;
					if (!vispp) vispp = 1,rs -= pos[nowp + 1] - y,y = pos[nowp + 1];
					else rs -= pos[nowp + 1] - pos[nowp];
					y = pos[nowp + 1];
					nowp ++;
					if (vis[nowp]) break;
				}
				else
				{
					if (nowp == 1) break;
					pp = 1;
					rs -= pos[nowp] - pos[nowp - 1];
					y = pos[nowp - 1];
					nowp --;
					if (vis[nowp]) break;
				}
				vis[nowp] = 1;
				clp.push_back(nowp);
			}
			cout << b << ' ';
//			tree[1].tag2 = 1;
			tree[1].maxn = tree[1].norm;
			tree[1].sum = tree[1].nors;
			for(int i = 0;i < clp.size();i ++) vis[clp[i]] = 0;
			for(int i = 0;i < clx.size();i ++)
			{
				int x = clx[i];
				visk[x] = 0;
				tree[x].maxn = tree[x].norm;
				tree[x].sum = tree[x].nors;
				tree[x].tag1 = 0;
			}
		}
		cout << endl;
	}
	return 0;
}
/*
0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000


0 1
4 6
2 3 5 8
-4 -2 0 2
3 -1 2147483647
3 -1 2147483648
3 -1 2147483649
3 -1 1000000000000000
4 -1 1
4 -1 2

0 7
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
6 6
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1
4 1 2
4 1 3
4 1 4
4 1 1000
4 1 1001
3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647
6 6
14 27 29 27 27 8
-359355231 -359355228 -359355225 -359355222 -359355219 -359355216
18 -359355226 1
18 -359355226 1
18 -359355226 2
18 -359355226 1000000000000000
4 -359355232 529345296706271
381395091 -359355215 500234627173195
3 6
2 2 2
999999976 999999983 999999990
24 -1000000000 1999999990
24 -1000000000 1999999991
24 -1000000000 2147483647
24 -1000000000 2147483648
24 -1000000000 2147483649
24 -1000000000 1000000000000000
3 6
1 1 1
-3 -1 1
15 -1000000000 1000000001
15 -1000000000 1000000002
15 -1000000000 2147483647
15 -1000000000 2147483648
15 -1000000000 2147483649
15 -1000000000 1000000000000000
3 6
1 2 1
999999976 999999983 999999990
9 999999977 6
9 999999977 7
9 999999977 12
9 999999977 13
9 999999977 14
9 999999977 1000

0 1
3 6
1 2 1
999999976 999999983 999999990
9 999999977 6
9 999999977 7
9 999999977 12
9 999999977 13
9 999999977 14
9 999999977 1000

*/











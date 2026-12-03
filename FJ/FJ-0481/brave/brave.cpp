#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 5e5 + 10;

int n, q;
int a[N], Sum[N];
int x[N];
struct node
{
	int max_;
	int tag;
}tr[N << 2];
struct query
{
	int b, y, r;
	int ans, id;
}Tmp[N];

bool cmp1(query a, query b)
{
	return a.y < b.y;
}

bool cmp2(query a, query b)
{
	return a.id < b.id;
}

void pushup(int u)
{
	tr[u].max_ = max(tr[u << 1].max_, tr[u << 1 | 1].max_);
}

void pushdown(int u)
{
	if(tr[u].tag == 0) return;
	tr[u << 1].tag += tr[u].tag;
	tr[u << 1 | 1].tag += tr[u].tag;
	tr[u << 1].max_ += tr[u].tag;
	tr[u << 1 | 1].max_ += tr[u].tag;
	tr[u].tag = 0;
}

void modify(int u, int l, int r, int L, int R, int c)
{
	if(L <= l && r <= R)
	{
		tr[u].max_ += c;
		tr[u].tag += c;
		return; 
	}
	pushdown(u);
	int mid = l + r >> 1;
	if(L <= mid) modify(u << 1, l, mid, L, R, c);
	if(R > mid) modify(u << 1 | 1, mid + 1, r, L, R, c);
	pushup(u);
}

int query(int u, int l, int r, int L, int R)
{
	if(R > n) R = n;
	if(L < 1) L = 1;
	if(L > n) return 1e18;
	if(R < 1) return 1e18;
	if(L <= l && r <= R) return tr[u].max_;
	pushdown(u);
	int mid = l + r >> 1;
	int res = -1e18;
	if(L <= mid) res = max(res, query(u << 1, l, mid, L, R));
	if(R > mid) res = max(res, query(u << 1 | 1, mid + 1, r, L, R));
	return res;
}

int work(int b, int y, int r, int opt)
{
	int L, R;
	L = opt - 1;//左边的那一个 ，没有取到 
	R = opt;//右边的那一个，没有取到 
	int sum = b, op = 0;//0为正方向，1为反方向  
	int now = y;
	int lsum = 0, rsum = 0; 
	int cur = -1;
	while(true)
	{ 
		cur ++ ;
		if(r < 0) break;
		if(op == 0)
		{
			int l1 = R, r1 = n;
			while(l1 < r1)
			{
				int mid = (l1 + r1 + 1) >> 1;
				if(query(1, 1, n, R, mid) + rsum <= sum) l1 = mid;
				else r1 = mid - 1;
//				cout << l1 << " " << r1 << "\n";
			}
//			cout << l1 << "\n";
			//l1 表示最后一个能过去的位置 
//			if(l1 == R - 1 && cur != 0) break;
			if(query(1, 1, n, R, R) + rsum  > sum) //一个都过不去 
			{
				if(cur >= 5) break;
//				cout << "过不去";
				r -= x[R] - now;
				now = x[R];
				if(r < 0) break;
				op = 1;
//				cout << r << " " << now << " " << op << "\n";
				continue;
			}
			if(query(1, 1, n, R, n) + rsum <= sum) //全部过去了 
			{
//				cout << "全过";
				l1 = R, r1 = n;
				while(l1 < r1)
				{
					int mid = (l1 + r1 + 1) >> 1;
					if(r + now >= x[mid]) l1 = mid;
					else r1 = mid - 1;
				}
				//l1 表示最远的能到达的点 
				if(r + now >= x[l1]) sum += Sum[l1] - Sum[R - 1];
				break;
			}
			if(r < x[l1 + 1] - now)//到不了转折点了 
			{
//				cout << "到不了";
				r1 = l1 + 1;
				l1 = R - 1;
				while(l1 < r1)
				{
					int mid = (l1 + r1 + 1) >> 1;
					if(r + now >= x[mid]) l1 = mid;
					else r1 = mid - 1;
				}
				//l1 表示最远的能到达的点 
				if(x[l1] <= r + now) 
				{
					sum += Sum[l1] - Sum[R - 1];
					rsum += Sum[l1] - Sum[R - 1];
				}
				break;
			}else
			{
//				cout << "转向了";
				sum += Sum[l1] - Sum[R - 1];
				rsum += Sum[l1] - Sum[R - 1];
				r -= x[l1 + 1] - now;
				now = x[l1 + 1];
				R = l1 + 1;
				op = 1;
			} 
		}else{
			int l1 = 1, r1 = L;
			while(l1 < r1)
			{
				int mid = (l1 + r1) >> 1;
				if(query(1, 1, n, mid, L) + lsum <= sum) r1 = mid;
				else l1 = mid + 1;
//				cout << l1 << " " << r1 << "\n";
			}
//			cout << r1 << "\n";
			//r1 表示最后一个能过去的位置 
//			if(r1 == L + 1 && cur != 0) break;
			if(query(1, 1, n, L, L) + lsum > sum) //一个都过不去 
			{
//				cout << "过不去";
				if(cur >= 5) break;
				r -= now - x[L];
				now = x[L];
				if(r < 0) break;
				op = 0;
				continue;
			}
			if(query(1, 1, n, 1, L) + lsum <= sum) //全部过去了 
			{
//				cout << "全过";
				l1 = 1, r1 = L;
				while(l1 < r1)
				{
					int mid = (l1 + r1) >> 1;
					if(now - r <= x[mid]) r1 = mid;
					else l1 = mid + 1;
//					cout << l1 << " " << r1 << "\n";
				}
				//r1 表示最远的能到达的点 
				if(now - r <= x[r1]) sum += Sum[L] - Sum[r1 - 1];
				break;
			}
			if(r < now - x[r1 - 1])//到不了转折点了 
			{
//				cout << "到不了";
				l1 = r1 - 1;
				r1 = L + 1;
				while(l1 < r1) 		
				{
					int mid = (l1 + r1) >> 1;
					if(now - r <= x[mid]) r1 = mid;
					else l1 = mid + 1;
//					cout << l1 << " " << r1 << "\n";
				}
				//r1 表示最远的能到达的点 
				if(x[r1] >= now - r) 
				{
					sum += Sum[R] - Sum[r1 - 1];
					lsum += Sum[R] - Sum[r1 - 1];
				}
				break;
			}else
			{
				sum += Sum[R - 1] - Sum[r1 - 1];
				lsum += Sum[R - 1] - Sum[r1 - 1];
				r -= now - x[r1 - 1];
				now = x[r1 - 1]; 
				L = r1 - 1;
				op = 0;
			} 
		}
//		cout << L << " " << R << " " << sum << " " << now << "\n"; 
	}
	return sum;
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	while(T -- )
	{
		cin >> n >> q;
		for(int i = 0 ; i <= n + 1 ; i ++ ) a[i] = Sum[i] = x[i] = 0;
		for(int i = 0 ; i <= 4 * n + 1 ; i ++ ) tr[i] = {0, 0};
		for(int i = 1 ; i <= n ; i ++ ) cin >> a[i], Sum[i] = a[i];
		for(int i = 1 ; i <= n ; i ++ ) cin >> x[i];
		x[0] = -1e18, x[n + 1] = 1e18; 
		for(int i = 1 ; i <= q ; i ++ ) cin >> Tmp[i].b >> Tmp[i].y >> Tmp[i].r, Tmp[i].id = i;
		sort(Tmp + 1, Tmp + 1 + q, cmp1);
		
		for(int i = 1 ; i <= n ; i ++ ) Sum[i] += Sum[i - 1];
		Sum[n + 1] = Sum[n];
		int sum = 0;
		for(int i = 1 ; i <= n ; i ++ ) modify(1, 1, n, i, i, a[i] - sum), sum += a[i];
	//	for(int i = 1 ; i <= n ; i ++ ) cout << query(1, 1, n, i, i) << " ";
	//	cout << "\n"; 
		int now = 1;
		while(now <= q && Tmp[now].y < x[1]) Tmp[now].ans = work(Tmp[now].b, Tmp[now].y, Tmp[now].r, 1), now ++ ;
		for(int i = 2 ; i <= n ; i ++ )
		{
			modify(1, 1, n, i, n, a[i - 1]);
			if(i >= 3) modify(1, 1, n, 1, i - 2, -a[i - 1]);
			while(now <= q && Tmp[now].y < x[i]) Tmp[now].ans = work(Tmp[now].b, Tmp[now].y, Tmp[now].r, i), now ++ ;
		}
		while(now <= q && Tmp[now].y > x[n]) Tmp[now].ans = Tmp[now].b, now ++ ;
		sort(Tmp + 1, Tmp + 1 + q, cmp2);
		for(int i = 1 ; i <= q ; i ++ ) cout << Tmp[i].ans << " ";
		cout << "\n";
	}
	return 0;
}

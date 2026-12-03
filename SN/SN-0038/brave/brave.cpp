//SN-0038 张培楠 西安高新第一中学 
//感觉今年noip比区间还要难的样子
//先写一个T2暴力吧，我现在打的分完全不够省一，但是时间还有不少，问题不大
//我的做法最多撞n次墙，循环撞墙会被直接判掉 
//C性质二分一下撞墙点位就行 
#include<bits/stdc++.h>

using namespace std;

#define N 500005
#define int long long
#define lid (id << 1)
#define rid (id << 1 | 1)

int n, q, s[N], a[N], x[N];

struct Segment_Tree
{
	struct node{int l, r, mx;}tr[N << 2];
	void build(int id, int l, int r)
	{
		tr[id].l = l, tr[id].r = r;
		if(l == r){tr[id].mx = a[l] - s[l - 1]; return;}
		int mid = (l + r) >> 1;
		build(lid, l, mid), build(rid, mid + 1, r);
		tr[id].mx = max(tr[lid].mx, tr[rid].mx);
	}
	int query(int id, int val)
	{
		//寻找第一个val < tr[id].mx
		if(tr[id].l == tr[id].r)return tr[id].l;
		if(val < tr[lid].mx)return query(lid, val);
		else return query(rid, val); 
	}
}Tr;

void solveC()
{
	Tr.build(1, 1, n);
	while(q--)
	{
		int b, y, tt;
		cin >> b >> y >> tt;
		int pos = upper_bound(x + 1, x + n + 1, y + tt) - x - 1;//时间上最远能到达的位置
		if(b < Tr.tr[1].mx)pos = min(pos, Tr.query(1, b) - 1);
		if(q)cout << s[pos] + b << " ";
		else cout << s[pos] + b; 
	}
	cout << "\n";
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	for(int zpn = 1; zpn <= T; zpn++)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++)cin >> a[i], s[i] = s[i - 1] + a[i];
		for(int i = 1; i <= n; i++)cin >> x[i];
//		if(zpn == 29)
//		{
//			cout << n << " " << q << "\n";
//			for(int i = 1; i <= n; i++)cout << a[i] << " "; cout << "\n";
//			for(int i = 1; i <= n; i++)cout << x[i] << " "; cout << "\n";
//		}
		if(15 <= c && c <= 17)
		{
			solveC();//造一棵静态线段树然后在上面二分即可
			continue; 
		}
		int b, y, tt, now, l, r;//l,r是当前两头的墙 
		while(q--)
		{
			cin >> b >> y >> tt;
//			if(zpn == 29)cout << b << " " << y << " " << tt << "\n";
			int now = 0, dir = 1;//朝向，0左1右 
			r = upper_bound(x + 1, x + n + 1, y) - x, l = r - 1;
			
			while(1)
			{
//				cout << l << " " << r << "\n";
				if(b < min(a[l], a[r]) || now >= tt)break;
				while(r <= n && dir == 1 && now < tt)
				{
					if(now + x[r] - y <= tt)
					{
						now += x[r] - y, y = x[r];
						if(b >= a[r])b += a[r], r++;
						else break;
					}
					else now = tt;
				}
				if(r > n || now == tt)break;//右侧穿墙而走 
				dir = 0;
				while(l >= 1 && dir == 0 && now < tt)
				{
					if(now + y - x[l] <= tt)
					{
						now += y - x[l], y = x[l];
						if(b >= a[l])b += a[l], l--;
						else break;
					}
					else now = tt;
				}
				if(l < 1 || now == tt)break;//左侧穿墙而走 
				dir = 1;
			}
			if(q)cout << b << " ";
			else cout << b;
		}
		cout << "\n";
	}
	return 0;
} 
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/

#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;

bool vis[N];
int C, T, n, q, sm, st, tim, a[N], x[N], mx[N], sum[N], tmp[N];

void init()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> x[i];
}

void clear1()
{
	for (int i = 0; i <= n + 4; i++)
		vis[i] = false; // 清空 
}

int solve1()
{
	int l, r; bool dir = true;
	int id = lower_bound (x + 1, x + n + 1, st) - x; // 前面第一个可以去的位置 
	if (id < 1 || id > n)	return sm; // 前面空了，凉拌 
	if (x[id] - st > tim)	return sm; // 太远了，也凉拌 
	if (a[id] > sm) // 打不过，得转向 
	{
		tim -= (x[id] - st); // 但是这段路确实走了，扣除时间
		vis[id] = true; // 标记没有成功 
		dir = false; // 标记转向 
		l = id, r = id - 1;
	} 
	else	
	{
		sm += a[id], tim -= (x[id] - st); // 否则扣除时间，加上收益 
		l = id, r = id; // 左右侧编号 
	}
	while (tim >= 0) // 时间得对 
	{
		//if (cas == 8204)	cout << "id = " << id << ", tim =" << tim << ", sm =" << sm << endl;
		int nxt = (dir ? r + 1 : l - 1); // 向右 r + 1，向左 l - 1 
		if (nxt < 1 || nxt > n)	return sm; // 没位置了 ，凉拌 
		if (abs (x[nxt] - x[id]) > tim)	return sm; // 走不过去，也凉拌 
		if (a[nxt] > sm) // 如果打不过 
		{
			if (vis[nxt])	return sm; // 之前就打不过，那么重复了，跳出 
			tim -= abs (x[nxt] - x[id]); // 时间确实花了 
			dir = !dir; // 转向 
			vis[nxt] = true; // 标记失败，看下一个 
			id = nxt;
			continue;
		}
		//cout << nxt << ":" << a[nxt] << "vs" << sm << endl;
		sm += a[nxt], tim -= abs (x[nxt] - x[id]); // 加上收益，减去时间 
		if (dir)	r++;
		else	l--;
		// 拓宽边界 
		id = nxt; // 新位置 
	}
	return sm;
}

void sub1()
{
	/*cout << "cas = " << cas << endl;
	cout << n << ' ' << q << endl;
		for (int i = 1; i <= n; i++)
			cout << a[i] << ' ';
		cout << endl;
		for (int i = 1; i <= n; i++)
			cout << x[i] << ' ';
		cout << endl;*/
	for (int i = 1; i <= q; i++)
	{
		clear1();
		cin >> sm >> st >> tim;
		//cout << sm << ' ' << st << ' ' << tim << endl;
		cout << solve1();
		if (i != q)	cout << ' ';	
	}
	cout << "\n";
}

void prepC()
{
	for (int i = 1; i <= n; i++)
	{
		tmp[i] = a[i] - sum[i - 1]; // sm + a[1 ~ i-1] >= a[i] -> a[i] - a[1 ~ i-1] <= sm 
		sum[i] = sum[i - 1] + a[i]; // 平平无奇前缀和 
	}
	for (int i = 1; i <= n; i++)
	{
		mx[i] = max (mx[i - 1], tmp[i]); // 一段的最大值 
	}
}

int solveC()
{
	int lim = upper_bound (x + 1, x + n + 1, st + tim) - x - 1; // 时间上可以走最远的位置 
	int l = 1, r = n, res = 0;
	while (l <= r)
	{
		int mid = (l + r) / 2;
		if (mx[mid] <= sm)	res = mid, l = mid + 1; // 如果这一段 OK，往前看 
		else	r = mid - 1;
	}
	res = min (res, lim); // 取最小 
	return sm + sum[res];
}

void subC()
{
	//cout <<"****inC" << endl;
	prepC();
	for (int i = 1; i <= q; i++)
	{
		cin >> sm >> st >> tim;
		//cout << sm << ' ' << st << ' ' << tim << endl;
		cout << solveC();
		if (i != q)	cout << ' ';	
	}
	cout << "\n";
}

void mian()
{
	init();
	if (1 <= C && C <= 9)	sub1(); // 36pts
	else if (15 <= C && C <= 17)	subC(); // 12pts
	
}

signed main()
{
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--)	mian();
	return 0;	
} 

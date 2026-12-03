#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int INF = 0x3FFFFFFF;
const int N = 6e5 + 10;

int n, q;
map<int, int> mon; // pos -> strength
int a[N];
vector<int> x;
ll b, y, r;

void solve()
{
	// 拍成两个数组 
	vector<int> v[2];
	int idx[2] = {0, 0};
//	cout << "proc x now." << endl;
	for (const int &e : x)
	{
//		cout << e << " ";
		if (e < y)
			v[0].push_back(e);
		else
			v[1].push_back(e);
	}
//	cout << "proc x ok." << endl;
	reverse(v[0].begin(), v[0].end()); // 对起始点左侧的逆序 
	
//	cout << v[0].size() << " " << v[1].size() << endl;
	
//	for (const int & e : v[0])
//	{
//		cout << e << " ";
//	}
//	cout << endl << "y:" << y << endl;
//	for (const int & e : v[1])
//	{
//		cout << e << " ";
//	}
//	cout << endl;
	
	// 模拟 
	bool flag = 1; // 1: r, 0: l
	int curpos = y;
	int failcnt = 0;
	while (idx[flag] < v[flag].size())	// 该方向上还有怪可打
	{
//		cout << "cury" << y << endl;
		curpos = v[flag][ idx[flag] ]; 	// 刷新下一个怪
		if (abs(curpos - y) > r)		// 距离严格大于剩余时间（来不及打了）
		{
			break;
		}
		
		r -= abs(curpos - y); 	// 剩余时间 减去 距离 
		y = curpos;				// 改变坐标
					
		if (b >= mon[curpos])
		{
			failcnt = 0;
			b += mon[curpos];		// 攻击力 加上 魔物攻击力 
			++idx[flag];			// 消除该怪物 
		}
		else // 打不过 
		{
			flag = !flag; // 转向
			++failcnt;
		}
		if (failcnt >= 2) // 失败两次，成环 
			break;
		
	}
	// 结束
//	cout << "ans" << endl;
	cout << b; 
}

void solve2()
{
	// 该方法直接在上面操作，不拍新数组。
	int l, r;
	// 找第一个pos大于y的monster 
	r = upper_bound(x.begin(), x.end(), y) - x.begin();
	l = r - 1;
//	cout << l << " " << r << endl;
	int idx[2] = {l, r};
	bool flag = 1; // 1: r, 0: l
	int curpos = y;
	int failcnt = 0;
	while (
		(flag == 1 && idx[flag] < x.size())
	||  (flag == 0 && idx[flag] >= 0))
	{
//		cout << "cury" << y << endl;
		curpos = x[idx[flag]]; 			// 刷新下一个怪
		if (abs(curpos - y) > r)		// 距离严格大于剩余时间（来不及打了）
		{
			break;
		}
		r -= abs(curpos - y); 	// 剩余时间 减去 距离
		y = curpos;				// 改变坐标
		if (b >= mon[curpos])
		{
			failcnt = 0;
			b += mon[curpos];		// 攻击力 加上 魔物攻击力
			if (flag) 				// 消除该怪物
				++idx[flag];		// 往右 
			else
				--idx[flag];		// 往左
		}
		else // 打不过 
		{
			flag = !flag; // 转向
			++failcnt;
		}
		if (failcnt >= 2) // 连续失败两次，成环 
			break;
	}
	cout << b;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	
	int c, t;
	cin >> c >> t;
	
	while (t--)
	{
//		cout << "cur t:" << t << endl;
		cin >> n >> q;
		x.clear();
		mon.clear(); 
		for (int i = 1; i <= n; ++i)
		{
			cin >> a[i];
		}
		for (int i = 1; i <= n; ++i)
		{
			int xx;
			cin >> xx;
			x.push_back(xx);
			mon[xx] = a[i];
		}
		while (q--)
		{
			cin >> b >> y >> r;
			solve();
			if (q >= 1) cout << " ";
		}
		cout << endl;
	}
	
	return 0;
}
 

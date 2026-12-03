

#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
using u32 = int;

using i128 = __int128;
using u128 = unsigned __int128;

#ifdef ZYX2012_PUIPAI
mt19937_64 mrand(random_device{}());
i64 rnd(i64 l,i64 r){
	return uniform_int_distribution<i64>(l,r)(mrand);
}
#endif

constexpr int N = 5e5 + 10;
i64 stl[20][N],str[20][N];

void solve(int Case){
	int n,q;
	cin >> n >> q;

	vector<i64> a(n + 1),x(n + 1);
	vector<i64> cnt(n + 1);

	for (int i = 1;i <= n;i++){
		cin >> a[i];
		cnt[i] = cnt[i - 1] + a[i];
		stl[0][i] = a[i] - cnt[i - 1];
	}

	for (int i = 1;i <= n;i++)
		cin >> x[i];

	for (int i = n;i;i--)
		str[0][i] = a[i] + cnt[i];

	for (int i = 1;1 << i <= n;i++)
		for (int j = 1;j <= n + 1 - (1 << i);j++){
			stl[i][j] = max(stl[i - 1][j],stl[i - 1][j + (1 << i - 1)]);
			str[i][j] = max(str[i - 1][j],str[i - 1][j + (1 << i - 1)]);
		}

	//等等
	//每转向两次，要么b至少乘2，要么直接结束了！！！
	//有救了！！！

	auto queryl = [&](int l,int r){
		int lg = __lg(r - l + 1);
		return max(stl[lg][l],stl[lg][r - (1 << lg) + 1]);
	};

	auto queryr = [&](int l,int r){
		int lg = __lg(r - l + 1);
		return max(str[lg][l],str[lg][r - (1 << lg) + 1]);
	};

	for (;q--;){
		i64 b,y,t;
		cin >> b >> y >> t;

		int l = 0,r = n + 1,fx = 1;

		for (;l + 1 < r;){
			int mid = l + r >> 1;
			if (x[mid] < y) l = mid;
			else r = mid;
		}

		int ccnt = 0;

		for (;t >= 0;){
			int pl = l,pr = r;
			if (fx){
				if (r > n||x[r] - y > t) break;

				int top = r - 1;
				for (int i = __lg(n) + 1;i--;){
					if (top + (1 << i) <= n&&x[top + (1 << i)] - y <= t&&stl[i][top + 1] + cnt[r - 1] <= b)
						top += 1 << i;
				}

				b += cnt[top] - cnt[r - 1];
				if (top == n) break;
				t -= x[top + 1] - y;
				y = x[top + 1];
				r = top + 1;
				fx = 0;
			}else{
				if (!l||y - x[l] > t) break;

				int top = l + 1;

				for (int i = __lg(n) + 1;i--;)
					if (top - (1 << i) > 0&&y - x[top - (1 << i)] <= t&&str[i][top - (1 << i)] - cnt[l] <= b)
						top -= (1 << i);

				b += cnt[l] - cnt[top - 1];
				if (top == 1) break;
				t -= y - x[top - 1];
				y = x[top - 1];
				fx = 1;
				l = top - 1;
			}

			if ((!l||a[l] > b)&&(r > n||a[r] > b)) break;
//			cerr << fx << ' ' << l << ' ' << r << ' ' << y << ' ' << b << ' ' << t << '\n';
		}

		cout << b << ' ';
	}
	
	cout << '\n';
}

int main (){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	int c,T;
	cin >> c >> T;

	for (;T--;solve(c));
}

/*
11:47,过大样例
1.448s，我赌本地巨慢，应该能过吧
力竭

歌一曲，然后去打暴力

屏幕在深夜微微发亮
思想在那虚树路径上彷徨
平面的向量交错生长
织成 忧伤的网

剪枝剪去我们的疯狂
SPFA告诉我前途在何方
01背包装下了忧伤
笑颜 洋溢脸庞

键盘微凉 鼠标微凉 指尖流淌 代码千行
凸包周长 直径多长 一进考场 全都忘光

你在OJ上提交了千百遍
却依然不能卡进那时限
双手敲尽代码也敲尽岁月
只有我一人 写的题解
凋零在OJ里面

Tarjan陪伴强连通分量
生成树完成后思路才闪光
欧拉跑过的七桥古唐
让你 心驰神往

队列进出图上的方向
线段树区间修改求出总量
可持久化留下的迹象
我们 伏身欣赏

数论算法 图论算法 高斯费马 树上开花
线性规划 动态规划 时间爆炸 如何优化

我在OI中辗转了千百天
却不让我看AK最后一眼
我用空间换回超限的时间
随重新编译 测完样例
才发现漏洞满篇

原来CE 是因选错语言
其实爆零 只因忘写文件

如果标算太难请坚定信念
不如回头再看一眼题面
以那暴力模拟向正解吊唁
蒟蒻的蜕变 神犇出现
终将与Au擦肩

屏幕在深夜微微发亮
我心在考场
*/
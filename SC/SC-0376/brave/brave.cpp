#include <cstdio>
#include <algorithm>

using namespace std;

typedef long long ll;

const int maxn = 5e5 + 5;

struct MONSTER {
	ll a, x, nex = 0, pre = 0;
} m[maxn];
void Init1();
void Init2();
void Solve(ll b, ll y, ll r);

ll Read() {
	ll res = 0;
	char c = getchar();
	ll w = 1;
	while (c < '0' || c > '9') {
		if (c == '-') {
			w = -1;
		}
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		res = res * 10 + (c - '0');
		c = getchar();
	}
	return res * w;
}

int C, T;
ll n, q, s;
void Input() {
	C = Read(), T = Read();
	while (T--) {
		n = Read(), q = Read();
		for (int i = 1; i <= n; ++i) {
			m[i].a = Read();
		}
		for (int i = 1; i <= n; ++i) {
			m[i].x = Read();
		}
		Init1();
		for (int i = 1; i <= q; ++i) {
			ll b, y, r;
			b = Read(), y = Read(), r = Read();
			//我帮你走进野区，走到正方向第一个怪物面前
			//二分找第一个怪物，即第一个m_i.x > y
			if (m[n].x < y) {
				//正方向没有怪，一往无前吧！
				printf("%lld ", b);
				continue;
			}
			ll l = 1, r1 = n;
			s = 0;
			while (l <= r1) {
				ll mid = (l + r1) >> 1;
				if (m[mid].x > y) {
					r1 = mid - 1;
					s = mid;
				} else {
					l = mid + 1;
				}
			}
			Solve(b, y, r);
		}
		printf("\n");
	}
	return;
}

bool cmp(MONSTER &a, MONSTER &b) {
	return a.x < b.x;
}
void Init1() {
	sort(m + 1, m + n + 1, cmp);
	return;
}
void Init2() {
	m[1].nex = 2, m[1].pre = 0, m[n].pre = n - 1, m[n].nex = 0;
	for (int i = 2; i < n; ++i) {
		m[i].nex = i + 1, m[i].pre = i - 1;
	}
	return;
}

void Solve(ll b, ll y, ll t) {//b 战力，y 坐标，t 剩余时间
	//先刷新野怪
	Init2();

	//获取现在勇士的信息，然后才是真正的开始！
	t -= m[s].x - y;
	y = s;

	//开始激情刷野
	//b 战力，y 目前所处怪物编号，t 剩余时间，w 方向
	int w = 1;
	bool Success = true;//上一次是否成功
	while (t >= 0) {
		if (y == 0) {
			//目前前进方向上没有野怪了，但是你可能并没有清图。
			break;
		}
		if (b >= m[y].a) {
			//喜提 Buff, 获得增益
			Success = true;
			b += m[y].a;
			//清掉野怪
			m[m[y].pre].nex = m[y].nex, m[m[y].nex].pre = m[y].pre;
			//去找下一个野怪
			if (w == 1) {
				//往前找
				t -= m[m[y].nex].x - m[y].x;
				y = m[y].nex;
			} else {
				//往后找
				t -= m[y].x - m[m[y].pre].x;
				y = m[y].pre;
			}
		} else {
			//被野怪单杀了QWQ~~~
			//王不见王，掉头就跑
			//注意这里可以有小优化，如果左右两个野怪都打不动那就别玩了，显然样例 1 第四组数据就是这样的
			//显然连续两次失败就可以判定为不能造成新的击败
			if (Success == false) {
				break;
			}
			Success = false;
			if (w == 1) {
				w = -1;
			} else {
				w = 1;
			}
			if (w == 1) {
				//往前找
				t -= m[m[y].nex].x - m[y].x;
				y = m[y].nex;
			} else {
				//往后找
				t -= m[y].x - m[m[y].pre].x;
				y = m[y].pre;
			}
		}
	}
	printf("%lld ", b);
	return;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	Input();
	return 0;
}
/*
[10:20]不是？T2 大模拟？看来我得快一点了。
[10:43]注意每次要前后找怪，不容易计算刷野路线，如果写废了等会儿可以通过双向链表解决。
[10:52]Welcome to Honor of Kings!
[11:00]第一遍跑样例，样例 1 第二组错了
[11:11]样例 1 过了，样例 2 你这个数据量逗我呢？
[11:16]人工找到样例 2 第八组数据错了。
[11:21]好像对了，上个厕所，为啥今天触发拉肚子了呀~~~
[11:22]等下，样例 3 第五组和第七组错了。
[11:24]肚子还挺听话不痛了，是多测造成的问题吗，单独拎出来就对了。喔~~~修改链表结构影响了下一次刷野。
[11:28]野区闹鬼了，刷新了野怪还是有问题。
[11:35]样例 2 绝对出错了，但是我找不到，我输出的文件大小和样例二答案有差异。
[12:18]人肉找到样例 2 第 72 行有错。
[12:35]大样例太慢了，难道要前缀和和后缀和？也不是啊...
*/
/*
Goodbye NOIP！我要回到文化课的怀抱里去了。
在 OI 路上我尝试过很多次，失败过 n - 1 次，马上就要 n 次了。但是竞赛带给我的不仅是相关知识的学习，
还有对个人品质的淬炼。在这里我输过很多次，也已经学会了输，所以我才知道什么是真正的赢。
千言万语，感谢信竞！
OTOI
*/
#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long  n, q, b, y, r;

struct enemy {
	int nxt;
	int las;
	int x;
	int fight;
} a[500005], use[500005];

void f() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> use[i].fight;
		use[i].nxt = i + 1;
		use[i].las = i - 1;
	}
	use[1].las = 0;
	use[n].nxt = 500005;
	//nxt存储这个魔物右侧的魔物，las存储左侧的魔物
	//当nxt = 500005时候，右侧没有魔物了，las = 0时，左侧没有魔物了
	for (int i = 1; i <= n; i++) {
		cin >> use[i].x;
	}
	//<-----分割线-----> 数据录入↑ 运算处理↓
	while (q--) {
		for (int i = 1; i <= n; i++) {
			a[i] = use[i];

			//cout << "[链表状态] " << a[i].las << " " << a[i].nxt << " " << a[i].x << " " << a[i].fight << " " << endl;
		}
		//cout << "[init] 已重置" << endl;
		cin >> b >> y >> r;
		if (r == 0) { //若本身没有剩余时间，则直接输出力度值退出
			//cout << "[break] 无剩余时间" << endl;
			cout << b << " ";
			continue;
		}
		//寻找在他右侧的第一个目标 //这里可以优化！！！！
		int sel = -1;
		for (int i = 1; i <= n; i++) {
			if (a[i].x > y) {
				sel = i;
				break;
			}
		}
		if (sel == -1) {
			//cout << "[break] 无目标" << endl;
			cout << b << " "; //如果右侧没有目标，则退出
			continue;
		}
		r -= abs(a[sel].x - y);
		int way = 1; //方向变量，默认为向右1，向左则为-1;
		int defeat = 0; //失败值：若连续失败两次，之后的讨论无意义 运球
		//cout << "[test] 选取：" << sel << endl;
		while (r >= 0) {
			if (defeat >= 2) {
				//cout << "[break] 被运球" << endl;
				break;
			}

			//与怪物进行战斗
			//cout << "[show] 现在的状态 攻击力:" << b << " 剩余步数:" << r << endl;
			//cout << "[fight] 现在的敌人 " << sel << "号 位置:" << a[sel].x << " 战斗力：" << a[sel].fight << "前:" << a[sel].las
			//     <<  " 后：" << a[sel].nxt << endl;
			if (b >= a[sel].fight) { //如果能打过
				//cout << "[fight] 成功" << endl;
				defeat = 0;
				b += a[sel].fight;
				//要将这个元素从链表中剔除
				a[a[sel].las].nxt = a[sel].nxt;
				a[a[sel].nxt].las = a[sel].las;
			} else { //打不过
				//cout << "[fight] 失败" << endl;
				defeat++;
				way *= -1; //转向
			}

			//战斗过后进行移动
			//判断是否可以存在下一个目标
			int target;
			if (way == 1)
				target = a[sel].nxt;
			else
				target = a[sel].las;
			if (target == 500005 || target == 0) { //这种情况下，走到头了
				break;
			}
			r -= abs(a[sel].x - a[target].x); //移动步数消耗
			sel = target;
		}
		cout << b << " ";
	}
	cout << endl;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		f();
	}
	return 0;
}

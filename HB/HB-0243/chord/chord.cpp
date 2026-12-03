#include <bits/stdc++.h>
#define int long long
using namespace std;

namespace stdp {
	int a, b;
	vector<int> div;
	int gcd(int x, int y) {
		if (y == 0) return x;
		return gcd(y, x % y);
	}
	void main() {
		cin >> a >> b;
		int d = abs(a - b);
		div.clear();
		for (int i = 1; i <= d / i; i++) {
            if (d % i == 0) {
                div.push_back(i);
                if (i * i != d) div.push_back(d / i);
            }
		}
		int minn = a / gcd(a, b) * b;
		for (int i : div) {
			int x = (a + i - 1) / i * i - a;
			minn = min(minn, (a + x) / gcd(a + x, b + x) * (b + x));
		}
		cout << minn << "\n";
	}
}

signed main() {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

	int c, t = 1;
	cin >> c >> t;

	while (t--) stdp::main();
	return 0;
}

/*
OI 生涯中输得最彻底的一盘
CSP 爆炸后，我将全部精力投入 NOIP 中
前几天的训练状态还不错，心情也很舒畅
在学校内和老师沟通好了，允许我请 5 天假
我觉得这是我 OI 生涯中少有的胜利的机会

这应该是我准备的最充足的一次，考试前一天，为换来更多的休息时间，专门订了一个在考场旁边的酒店，同时给自己准备了各种提神的食品
赛前，我给自己设定的目标是湖北省二倍队线
考试前一晚，我脑海中有我取得好成绩归来的画面，也有我因为各种原因失利的场景
不知道为什么，我变得无比焦虑，身体不受控制地发抖
我努力调整以找到自己最佳的睡眠姿态，但仍然难以入睡
在床上不知道翻来覆去了多久，拿起床边的手机一看，已经 2:00 了
我感觉我的身体非常空虚，非常渴望睡眠，但身体还在不受控制地抖动

……
* 
6:00 左右，我准备前往考场，此时的我已经翻来覆去了一整夜
早上吹了凉风，感觉又清醒了，父母还在旁边鼓励我


8:00 左右进入考场，考场内开着暖气，我又不自觉地犯困了

开考仅 6min 后我做完了 T1，可是一直无法编译通过，我换了好几个编译器，随便改了以下，9:10 才通过 T1 小样例（并未通过大样例）

T2 是一道分讨巨量的题，不久后我会了正解，但我感觉此时的身体已经极度空虚，浑身无力
10:30 左右，我睡着了

我梦见了另一个世纪线里的我，那个我在 NOIP 中超常发挥，进入了 APIO，面到了来自全国的大神们

……

醒来的时候发现已经 12:30 了
[0,100]+0+0+0，荣获三等奖


*/

// T2 brave 36pts. - 提交状态 
#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

struct node {
	LL a, r, mina;
};

const int MAXN = 5e5 + 5;
int a[MAXN], x[MAXN]; // a <= 1e9  abs(x, y) <= 1e9. int
node cc[MAXN]; // 5e5*3*2 6e7数组 
// 1G. 

// 36pts做法：2nq. 

LL abs(LL x, LL y) {
	if (x >= y) return x - y;
	else return y - x;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t; // 25 1e5
	if (c >= 15 && c <= 17) { // C 维护一个数组 表示到达所需即可 
		while (t--) {
			int n, q;
			cin >> n >> q;
			for (int i = 1; i <= n; i++) {
				cin >> a[i]; // 攻击力 1e9
			}
			for (int i = 1; i <= n; i++) {
				cin >> x[i]; // 攻击坐标。1e9 
			}
			// 假设从第一个出发 需要的a,r大小（至少）（打败他需要）。
			cc[1] = {a[1], 0, a[1]};
			for (int i = 2; i <= n; i++) {
				cc[i].a = cc[i-1].a + a[i]; // a的累加
				if (cc[i-1].a < a[i]) { // 之前累加都打不过 
					cc[i].mina = a[i];
				} 
				else cc[i].mina = cc[i-1].mina; // 之前够了就行。 
				cc[i].r = cc[i-1].r + abs(x[i] - x[i-1]); // 移动距离+之前走过的距离 
			} 
			// 对于i，如果b >= i.a && r >= i.r 就可以走。找最大的就行。二分。 
			while (q--) {
				LL b, y, r;
				cin >> b >> y >> r; // 攻击力 坐标 时长 1e9 abs1e9 1e15
				r -= abs(x[1] - y); // 肯定是第一个的位置。 
				if (r < 0) { // r = 0时也有打架机会 
					cout << b << " ";
					continue;
				}
				// 否则就开始一个个找即可。不用管了。 
				if (b < a[1]) { // 打不过就别打了 
					cout << b << " ";
					continue;
				}
				int ll = 1, rr = n;
				// 找到可以打的。如果都打不过怎么办。。。 肯定有 起码是1. 
				while (ll < rr) {
					int mid = (ll + rr) / 2 + 1;
					if (cc[mid].mina <= b && cc[mid].r <= r) {
						ll = mid;
					}
					else rr = mid - 1;
				}
				cout << b + cc[ll].a << " "; 
			}
			for (int i = 1; i <= n; i++) {
				a[i] = x[i] = 0;
			}
			cout << "\n";
		}
		return 0;
	}
	while (t--) {
		int n, q;
		cin >> n >> q; // n 魔物。q次询问  5e5 5e5
		for (int i = 1; i <= n; i++) {
			cin >> a[i]; // 攻击力 1e9
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i]; // 攻击坐标。1e9 
		}
		while (q--) {
			LL b, y, r;
			cin >> b >> y >> r; // 攻击力 坐标 时长 1e9 abs1e9 1e15
			// upperbound找位置
			int pos = upper_bound(x + 1, x + 1 + n, y) - x; // pos找的永远都是最右边那个。也就是r。 pos int_only
			// 若干种情况：如果是n+1 最右端；
			// 其他：这个数字是比y大的第一个数字 也就是说其实坐标在 (x[pos-1], x[pos])之间 这是最开始 肯定朝右走。
			// 换言之 pos是第一个打的怪。那就得算r。 
			r -= abs(x[pos] - y);
			if (r < 0) { // r = 0时也有打架机会 
				cout << b << " ";
				continue;
			}
			else if (r == 0) { // 打完就开溜 
				if (b >= a[pos]) {
					b += a[pos];
				}
				cout << b << " ";
				continue;
			}
			// 最开始就这样结束了。
			/*
			接下来流程：
			先打这个
			打过了->坐标移动到下一个
			打不过->坐标移动到上一个
			特判->打过了 发现延展方向上没人了->结束
			打不过->.....-> 结束
			处理中途往返：标记l, r为：最左侧的怪物和......right...
			每次打完更新l, r即可。打不过就回去。
			特判：打不过跑回去的时候 特判比如打r 发现打不过 判断l行不信 也是打不过->结束 
			*/ 
			// 现在是从当前开始。这个什么时候都一样
			int ll = pos-1, rr = pos; // pos是当前这个。当前默认向右
			int dire = 2; // 1l / 2r 
			// 当前位置是什么：dire=2时 是x[rr] dire=1 x[ll]
			// pos找的永远都是最右边那个。也就是rr。 
			// 怎么判断出没出去... 众所周知pos=1时是最左端向右可以打的那个东西 所以pos=0才是最左端向左可以打的 pos=n+1时 最右
			// 所以如果ll=1 dire=1 那么就没的打了；rr = n + 1, dire=2 same. 
			while (r >= 0) { // r==0 打完这个移动就挂了 所以不要紧
				if (dire == 1 && ll <= 0) break;
				if (dire == 2 && rr >= n + 1) break;
				if (dire == 2) { // 准备打右 
					// a[r] 攻击力 x 坐标 b y r攻击力 坐标 时长 
					if (b >= a[rr]) { // 可以打 
						b += a[rr];
						rr++; // 连续 有序 
						if (rr >= n + 1) break; // 结束了 
						r -= abs(x[rr] - x[rr-1]);
					}
					else if (b < a[rr]) { // 打不过 
						// 判一下 能不能打过l
						if (ll <= 0) break; // l没了。没的打了 
						if (b < a[ll]) { // l都打不过 他会反复徘徊 
							break;
						}
						// 打得过l 那就去打l
						dire = 1;
						r -= abs(x[rr] - x[ll]); 
					}
				}
				else if (dire == 1) { // 准备打左 
					// a[ll] 攻击力 x 坐标 b y r攻击力 坐标 时长 
					if (b >= a[ll]) { // 可以打 
						b += a[ll];
						ll--; // 连续 有序 
						if (ll <= 0) break; // 结束了 左边没了； 
						r -= abs(x[ll] - x[ll+1]);
					}
					else if (b < a[ll]) { // 打不过 
						// 判一下 能不能打过l
						if (b < a[rr]) { // l都打不过 他会反复徘徊 
							break;
						}
						// 打得过l 那就去打l
						dire = 2;
						r -= abs(x[ll] - x[rr]); 
					}
				}
			} 
			cout << b << " ";
		}
		for (int i = 1; i <= n; i++) {
			a[i] = x[i] = 0;
		}
		cout << "\n";
	}
	return 0;
}

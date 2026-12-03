#include <iostream>
#include <algorithm>
using namespace std;
int c, t, n, q, a[500005], x[500005];
struct Question {
	int b, y;
	long long r;
	bool operator < (const Question &c) {
		if (b == c.b) return y < c.y;
		return b < c.b;
	}
} Q[500005];
namespace Baoli {
	namespace n2000 {
		void Solve() {
			for (int i = 1; i <= q; i++) {
				int Right = lower_bound(x + 1, x + n + 1, Q[i].y) - x;
				int Left = Right - 1;
				int To = 1;
				long long r = Q[i].r, b = Q[i].b, y = Q[i].y;
				// 1 -> Right
				// 0 -> Left
				while (r >= 0) {
					if (b < a[Left] && b < a[Right]) break ;
					if (To == 1 && Right > n) break ;
					if (To == 0 && Left < 1) break ;
					if (To == 1) {
						r -= x[Right] - y;
						y = x[Right];
						if (r < 0) break ;
						if (b >= a[Right]) b += a[Right], ++Right;
						else To = 0;
					} else {
						r -= y - x[Left];
						y = x[Left];
						if(r < 0) break ;
						if (b >= a[Left]) b += a[Left], --Left;
						else To = 1;
					}
				}
				cout << b << ' ';
			}
		}
		// O(n ^ 2)
		// 1 - 9 36pts
	}
}
namespace Teshu {
	int P[500005];
	long long S[500005];
	namespace XingzhiC {
		void Solve() {
			S[0] = 0;
			for (int i = 1; i <= n; i++) {
				P[i] = 0;
				S[i] = S[i - 1] + a[i];
				if (P[i - 1] + S[i - 1] >= a[i]) P[i] = P[i - 1];
				else P[i] = a[i] - S[i - 1];
			}
			for (int i = 1; i <= q; i++) {
				int A = upper_bound(P + 1, P + n + 1, Q[i].b) - P - 1;
				int B = upper_bound(x + 1, x + n + 1, Q[i].r + Q[i].y) - x - 1;
				cout << Q[i].b + S[min(A, B)] << ' ';
			}
		}
		// O(n + q log n)
		// 15 - 17 12pts
	}
	namespace XingzhiB {
		void Solve() {
			for (int i = 1; i <= n; i++) S[i] = S[i - 1] + a[i];
			for (int i = 1; i <= q; i++) {
				int Right = lower_bound(x + 1, x + n + 1, Q[i].y) - x;
				int Left = Right - 1;
				int To = 1;
				long long r = Q[i].r, b = Q[i].b, y = Q[i].y;
				// 1 -> Right
				// 0 -> Left
				while (r >= 0) {
					if (b < a[Left] && b < a[Right]) break ;
					if (To == 1 && Right > n) break ;
					if (To == 0 && Left < 1) break ;
					if (b >= 30) {
						if (To == 1) {
							int ToR = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
							b = b + S[ToR] - S[Right - 1];
						} else {
							int ToL = lower_bound(x + 1, x + n + 1, y - r) - x;
							b = b + S[Left] - S[ToL - 1];
						}
						break ;
					}
					if (To == 1) {
						r -= x[Right] - y;
						y = x[Right];
						if (r < 0) break ;
						if (b >= a[Right]) b += a[Right], ++Right;
						else To = 0;
					} else {
						r -= y - x[Left];
						y = x[Left];
						if(r < 0) break ;
						if (b >= a[Left]) b += a[Left], --Left;
						else To = 1;
					}
				}
				cout << b << ' ';
			}
		}
		// O(n log n)
		// 10 - 12 12pts
	}
	namespace XingzhiD {
		int Func(int i, int j, long long k) {
			int l = i, r = j;
			while (l < r) {
				int Mid = (l + r + 1) / 2;
				if (P[Mid] >= k) l = Mid;
				else r = Mid - 1;
			}
			return l;
		}
		void Solve() {
			int dRight = lower_bound(x + 1, x + n + 1, Q[1].y) - x;
			int dLeft = dRight - 1;
			S[0] = 0;
			S[dRight] = S[dLeft] = 0;
			for (int i = dRight; i <= n; i++) {
				P[i] = 0;
				S[i] = S[i - 1] + a[i];
				if (P[i - 1] + S[i - 1] >= a[i]) P[i] = P[i - 1];
				else P[i] = a[i] - S[i - 1];
			}
			int tp = P[dRight], ts = S[dRight];
			P[dRight] = 0, S[dRight] = 0;
			for (int i = dLeft; i; i--) {
				P[i] = 0;
				S[i] = S[i + 1] + a[i];
				if (P[i + 1] + S[i + 1] >= a[i]) P[i] = P[i + 1];
				else P[i] = a[i] - S[i + 1];
			}
			P[dRight] = tp, S[dRight] = ts;
			for (int i = 1; i <= q; i++) {
				int Right = dRight;
				int Left = dLeft;
				int To = 1;
				long long r = Q[i].r, b = Q[i].b, y = Q[i].y;
				// 1 -> Right
				// 0 -> Left
				while (r >= 0) {
					//cout << r << ' ' << Left << ' ' << Right << ' ' << To << ' ' << n << ' ' << a[Left] << ' ' << a[Right] << '\n';
					if (b < a[Left] && b < a[Right]) break ;
					if (To == 1 && Right > n) break ;
					if (To == 0 && Left < 1) break ;
					if (To == 1) {
						if (b < x[Right]) {
							To = 0;
							continue ;
						}
						int ToR = upper_bound(P + Right, P + n + 1, b - (S[Right - 1] - S[dRight - 1])) - P - 1;
						if (ToR < Right) {
							To = 0;
							continue ;
						}
						int TimeR = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
						if (TimeR < ToR) {
							b += S[TimeR] - S[Right - 1];
							break ;
						}
						b += S[ToR] - S[Right - 1];
						Right = ToR + 1;
						r -= x[Right] - y;
						y = x[Right];
						if (Right <= n) To = 0;
					} else {
						if (b < x[Left]) {
							To = 1;
							continue ;
						}
						//int ToL = lower_bound(P + 1, P + Left + 1, b - (S[dLeft] - S[Left])) - P;// Wrong
						int ToL = Func(1, Left, b - (S[dLeft] - S[Left]));
						//cout << ToL << ' ' << y << ' ' << b << '\n';
						if (ToL > Left) {
							To = 1;
							continue ;
						}
						int TimeL = lower_bound(x + 1, x + n + 1, y - r) - x;
						if (TimeL > ToL) {
							b += S[Left] - S[TimeL - 1];
							break ;
						}
						b += S[Left] - S[ToL - 1];
						Left = ToL - 1;
						r -= y - x[Left];
						y = x[Left];
						if (Left >= 1) To = 1;
					}
				}
				cout << b << ' ';
			}
		}
		// O(n + q log n)
		// 15 - 17 12pts
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int i = 1; i <= q; i++) cin >> Q[i].b >> Q[i].y >> Q[i].r;
		if (1 <= c && c <= 9) Baoli::n2000::Solve();
		else if (10 <= c && c <= 12) Teshu::XingzhiB::Solve();
		else if (15 <= c && c <= 17) Teshu::XingzhiC::Solve();
		else if (18 <= c && c <= 19) Teshu::XingzhiD::Solve();
		else Baoli::n2000::Solve();
		cout << '\n';
	}
	return 0;
}
//big#Surprise@26
/* 10:00 36 pts
 * 10:17 48 pts
 * 10:30 60 pts
 * 
*/
//AFO
//        __
// -8362  \/ /\
//           ``
//        ^
//     I choose this

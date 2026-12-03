#include <iostream>
#include <cstring>
using namespace std;
constexpr int Mod = 1000000007;
int c, t, n, p, a[5005];
long long Ksm(long long a, long long b) {
	if (b == 1) return a % Mod;
	if (b == 0) return 1;
	long long t = Ksm(a, b / 2);
	return t * t % Mod * (b % 2 ? a : 1) % Mod;
}
namespace Baoli {
	namespace n6 {
		bool Vis[1000000];
		int Pow[10];
		void Dfs(int Idx) {
			if (Vis[Idx]) return ;
			Vis[Idx] = 1;
			for (int i = 1; i <= n; i++) {
				for (int l = i; l; l--) {
					int New = Idx;
					for (int k = l; k <= n; k++) {
						New = New + (i - (New % Pow[k] / Pow[k - 1])) * Pow[k - 1];
						if (k >= i) Dfs(New);
					}
				}
			}
		}
		void Solve() {
			memset(Vis, 0, sizeof Vis);
			Pow[0] = 1;
			for (int i = 1; i <= n; i++) Pow[i] = Pow[i - 1] * (n + 1);
			int Root = 0;
			for (int i = 1; i <= n; i++) Root += a[i] * Pow[i - 1];
			Dfs(Root);
			long long Ans = 0;
			//int Cnt[100] = {0};
			for (int i = 0; i <= Pow[n]; i++) {
				if (Vis[i]) {
					int S = 0;
					for (int j = 0; j < n; j++) {
						S += i % Pow[j + 1] / Pow[j];
						//cout << i % Pow[j + 1] / Pow[j] << ' ';
					}
					Ans = (Ans + Ksm(p, S)) % Mod;
					//Cnt[S]++;
					//cout << i << '\n';
				}
			}
			//for (int i = 0; i < 100; i++) if (Cnt[i]) cout << i << " : " << Cnt[i] << '\n';
			cout << Ans;
		}
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		Baoli::n6::Solve();
		cout << '\n';
	}
	return 0;
}
//big#Surprise@26
/* 11:00 8 pts
 * 
 * 
 * 
*/

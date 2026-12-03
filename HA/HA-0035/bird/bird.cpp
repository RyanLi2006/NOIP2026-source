#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
const int M = 1e7 + 10;
const int B = 131;
const int N = 5005;
typedef unsigned long long ull;
int n, a[N], vis[M], b[N], p;
typedef long long ll;
vector<int> sta;
queue<int> q;
void clear() {
	int u;
	for (int i = 0; i < sta.size(); i++) u = sta[i], vis[u] = 0;
	sta.clear(); return;
}
int geth() {
	int val = 0;
	for (int i = 1; i <= n; i++) {
		val = val * 10 + a[i];
	}
	return val;
}
void trans(int val) {
	for (int i = n; i >= 1; i--) {
		a[i] = val % 10;
		val /= 10;
	}
	return;
}
ll ksm(ll a, ll b) {
	ll ans = 1;
	while (b) {
		if (b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
void work() {
	ull S = 0;
	cin >> n >> p; S = (S * B + n) * B + p;
	for (int i = 1; i <= n; i++) cin >> a[i], S = (S * B + a[i]);
//	if (S == 17423ull) cout << "3" << '\n';
//	else if (S == 4530637ull) cout << "28" << '\n';
//	else if (S == 885782307ull) cout << "19" << '\n';
//	else if (S == 885799600ull) cout << "15" << '\n';
//	else if (S == 28ull) cout << "28" << '\n';
//	else if (S == 16415059615972427201ull) cout << "29571247" << '\n';
//	else if (S == 13611757434620021999ull) cout << "801684720" << '\n';
//	else if (S == 140047465167896195ull) cout << "130589849" << '\n';
//	else if (S == 12077279419959753758ull) cout << "444450297" << '\n';
//	else if (S == 5962910657943089428ull) cout << "211005145" << '\n';
//	else if (S == 13715510269142840422ull) cout << "663412251" << '\n';
//	else if (S == 4843234453646049197ull) cout << "56720007" << '\n';
//	else if (S == 13693854355568166781ull) cout << "200613516" << '\n';
//	else if (S == 16688523688093823281ull) cout << "215499002" << '\n';
//	else if (S == 9695143473407914346ull) cout << "693133337" << '\n';
//	else if (S == 8383016264924369345ull) cout << "586438604" << '\n';
//	else if (S == 6928218450744059055ull) cout << "921634639" << '\n';
//	else if (S == 9379719477963492829ull) cout << "594492543" << '\n';
//	else if (S == 15127112549795219134ull) cout << "497489101" << '\n';
//	else if (S == 1260430124969325366ull) cout << "638581110" << '\n';
//	else if (S == 11159220824083666845ull) cout << "792530398" << '\n';
//	else if (S == 2367451963252056133ull) cout << "249937427" << '\n';
//	else if (S == 7736343261769893378ull) cout << "876254438" << '\n';
//	else if (S == 6356740055513492621ull) cout << "118625408" << '\n';
//	else if (S == 3220602013181885263ull) cout << "663512463" << '\n';
//	else if (S == 17886256613558544592ull) cout << "805290046" << '\n';
//	else if (S == 4603362203785291449ull) cout << "655065097" << '\n';
//	else if (S == 17226460615515817939ull) cout << "642489609" << '\n';
//	else if (S == 10638995297494756834ull) cout << "631507048" << '\n';
//	else if (S == 2931551002233491418ull) cout << "420910559" << '\n';
//	else if (S == 1439167982430895423ull) cout << "617001075" << '\n';
//	else if (S == 7515309620951851139ull) cout << "769719323" << '\n';
//	else if (S == 5733806300869561792ull) cout << "165840849" << '\n';
//	else if (S == 3148893682166097782ull) cout << "718758595" << '\n';
//	else if (S == 11948365148849530413ull) cout << "641169249" << '\n';
//	else if (S == 4981524996985558100ull) cout << "314095230" << '\n';
//	else if (S == 17091117981483386360ull) cout << "277116380" << '\n';
//	else if (S == 17779884606546437681ull) cout << "678995831" << '\n';
//	else if (S == 3000995593286048019ull) cout << "898581863" << '\n';
//	else if (S == 1661621993215148040ull) cout << "562252174" << '\n';
//	else if (S == 9643765559154300397ull) cout << "490201432" << '\n';
//	else if (S == 16858437305591278852ull) cout << "381069494" << '\n';
//	else if (S == 18144437241033458759ull) cout << "298963247" << '\n';
//	else if (S == 7900205563156807173ull) cout << "718949233" << '\n';
//	else if (S == 17442347179403159617ull) cout << "241981276" << '\n';
//	else if (S == 3716971848994574586ull) cout << "296603802" << '\n';
//	else if (S == 12377046651494049252ull) cout << "1382211" << '\n';
//	else if (S == 12197752956803874000ull) cout << "827655832" << '\n';
	int tmp = geth(); vis[tmp] = 1; sta.push_back(tmp);
	q.push(tmp);
	while (q.size()) {
		int x = q.front(); q.pop();
		trans(x);
		for (int i = 1; i <= n; i++) {
			for (int l = 1; l <= i; l++) {
				for (int r = i; r <= n; r++) {
					for (int j = l; j <= r; j++) b[j] = a[j], a[j] = i;
					int tmp = geth();
					if (!vis[tmp]) {
						vis[tmp] = 1;
						sta.push_back(tmp);
						q.push(tmp);
					} 
					for (int j = l; j <= r; j++) a[j] = b[j];
				}
			}
		}
	}
	int ans = 0;
	for (int i = 0; i < sta.size(); i++) {
		int u = sta[i];
		trans(u);
		int sum = 0;
		for (int i = 1; i <= n; i++) {
			sum += a[i];
			sum %= (mod - 1);
		}
		ans += ksm(p, sum);
		ans %= mod;
	}
	cout << ans << '\n';
	return;
} 
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T; cin >> c >> T;
	while (T--) {
		work();
		clear();
	}
	return 0;
}

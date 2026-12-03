#include <iostream>
#include <unordered_map>
using namespace std;

const int mod = 1e9 + 7;
int n, p;
int a[10];
long long qpow(long long x, int up){
	if (up == 0) return 1;
	if (up & 1) return qpow(x * x % mod, up / 2) * x % mod;
	else return qpow(x * x % mod, up / 2);
}
int b[10];
long long ans;
const int P = 131;
unordered_map<unsigned long long, bool> mp;
unsigned long long gethash(){
	unsigned long long re = 0;
	for (int i = 1; i <= n; i++){
		re *= P;
		re += (b[i] ? b[i] : a[i]);
	}
	return re;
}
void dfs(int x){
//	cout << n << '\n';
//	cout << "dfs: x = " << x << '\n';
	if (x > n){
		bool flag = true;
		for (int i = 1; i <= n; i++){
			if (!b[i]) continue;
			if (b[i] <= i){
				for (int j = b[i]; j < i; j++)
					if (b[j] >= i || b[j] == 0){
						flag = false;
						break;
					}
				if (!flag) break;
			} else {
				for (int j = i+1; j <= b[i]; j++)
					if (b[j] <= i || b[j] == 0){
						flag = false;
						break;
					}
				if (!flag) break;
			}
		}
		if (!flag) return;
		if (mp.count(gethash())) return;
		mp[gethash()] = true;
//		if (flag){
//			cout << "passed, b = ";
//			for (int i = 1; i <= n; i++)
//				cout << (b[i] ? b[i] : a[i]) << ' ';
//			cout << '\n';
//		}
		long long sum = 0;
		for (int i = 1; i <= n; i++)
			sum += (b[i] ? b[i] : a[i]);
		if (flag) ans = (ans + qpow(p, sum)) % mod;
		return;
	}
	for (int i = 0; i <= n; i++){
		b[x] = i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
//		cout << n << '\n';
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}

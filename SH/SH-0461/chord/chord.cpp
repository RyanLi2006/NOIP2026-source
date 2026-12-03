#include <iostream>
using namespace std;

int tmp[100005], cur;
void chai(int x){
	cur = 2;
	tmp[1] = 1, tmp[2] = x;
	for (int i = 2; i * i <= x; i++)
		if (x % i == 0){
			tmp[++cur] = i;
			tmp[++cur] = x / i;
		}
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
		int a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b){
			cout << a << '\n';
			continue;
		}
		chai(a-b);
		long long ans = 1e18;
		for (int i = 1; i <= cur; i++){
			int x = (a + tmp[i] - 1) / tmp[i];
			int y = x - (a - b) / tmp[i];
			ans = min(ans, 1ll * x * y * tmp[i]);
		}
		cout << ans << '\n';
	}
	return 0;
}

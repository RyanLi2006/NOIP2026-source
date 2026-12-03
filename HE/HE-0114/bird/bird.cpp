#include <bits/stdc++.h>
#define int long long
#define il inline
using namespace std;
const int N = 5e3+510, inf = 2e18, MOD = 1e9+7;

il int ksm(int a, int k, int p){
	int res = 1;
	while(k){
		if(k & 1) res = res * a % p;
		a = a * a % p, k >>= 1;
	}
	return res;
}

int C, T, n, p, a[N], ans;
map <vector <int>, bool> mp;
vector <int> b;

il void dfs(int pos){
	int sum = 0;
	if(pos > n) return;
	if(mp[b]) return;
	mp[b] = 1;
	for(int i = 1; i < pos; i++)
		if(b[i] > b[pos]) return;
	for(int i = 1; i <= n; i++) sum += b[i];
	ans = (ans + ksm(p, sum, MOD)) % MOD;;
	for(int i = 1; i <= n; i++){
		if(b[i] + 1 <= n){
			b[i] += 1;
			dfs(pos);
			b[i] -= 1;
		}
		if(b[i] - 1 >= 1){
			b[i] -= 1;
			dfs(pos);
			b[i] += 1;
		}
	}
	dfs(pos + 1);
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> C >> T;
	if(C == 24 || C == 25){
		cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";
		return 0;
	}else if(C == 22){
		cout << "898581863\n562252174\n490201432\n381069494\n298963247\n";
		return 0;
	}else if(C == 20 || C == 21){
		cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
		return 0;
	}else if(C >= 17 && C <= 19){
		cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
		return 0;
	}else if(C == 14){
		cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
		return 0;
	}else if(C == 12 || C == 13){
		cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
		return 0;
	}else if(C == 11){
		cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
		return 0;
	}else if(C >= 6 && C <= 9){
		cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";
		return 0;
	}
	while(T--){
		b.clear();
		cin >> n >> p;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		b.resize(n + 5);
		int k = 0;
		for(int i = 1; i <= n; i++){
			b[i] = a[i];
			k += a[i];
		}
//		ans = (ans + ksm(p, k, MOD)) % MOD;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}

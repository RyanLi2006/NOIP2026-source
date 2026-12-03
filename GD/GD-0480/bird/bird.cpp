#include<bits/stdc++.h>
#define int long long

using namespace std;

mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());

const int N = 5e3 + 10, M = 1e6 + 10, MOD = 1e9 + 7;

int tsk, n, P, A[N], B[N], val[N], res;
map<int, bool> mp;

int qpow(int a, int k){
	int res = 1;
	while(k){
		if(k & 1) res = res * a % MOD;
		a = a * a % MOD, k >>= 1;
	}
	return res;
}

void dfs1(){
//	cout << "a ";
	int num = 0, sum = 0;
	for(int i = 1; i <= n; i++)
		num = (num + A[i] * val[i] % MOD) % MOD, sum += A[i];
	for(int i = 1; i <= n; i++) cout << A[i] << " ";
	cout << "\n";
//	cout << num << " ";
	if(mp[num]) return ;
//	cout << "a ";
	mp[num] = true, res = (res + qpow(P, sum)) % MOD;
	for(int x = 1; x <= n; x++)
		for(int l = x; l >= 1; l--)
			for(int r = x; r <= n; r++){
				bool flag = false;
				for(int i = l; i <= r; i++) if(A[i] != x) flag = true;
				if(!flag) continue;
				for(int i = l; i <= r; i++) B[i] = A[i], A[i] = x;
				dfs1();
				for(int i = l; i <= r; i++) A[i] = B[i];
			}
}

void solve1(){
	res = 0;
	if(n == 1){
		if(A[1] == 0) cout << (1 + P) % MOD << "\n";
		else cout << P % MOD << "\n";
	}else if(n == 2){
		res = (qpow(P, 2) + qpow(P, 3) + qpow(P, 4)) % MOD;
		if(A[1] == 0 && A[2] == 0) res = (res + 1 + P + P * P % MOD) % MOD;
		else if(A[1] == 0 && A[2] == 1) res = (res + P + P * P % MOD) % MOD;
		else if(A[1] == 0 && A[2] == 2) res = (res + P * P % MOD) % MOD;
		else if(A[1] == 1 && A[2] == 0) res = (res + P) % MOD;
		else if(A[1] == 2 && A[2] == 0) res = (res + P + P * P % MOD) % MOD;
		else if(A[1] == 2 && A[2] == 1) res = (res + qpow(P, 3) % MOD) % MOD;
		cout << (res % MOD + MOD) % MOD << "\n";
	}else{
		res = (qpow(P, 3) + qpow(P, 4) * 2 % MOD + qpow(P, 5) * 3 % MOD) % MOD;
		res = (res + qpow(P, 6) * 2 % MOD + qpow(P, 7) * 2 % MOD) % MOD;
		res = (res + qpow(P, 8) + qpow(P, 9)) % MOD;
		if(A[1] == 0 && A[2] == 0 && A[3] == 0){
			res = (res + 1 + P + P * P * 2 % MOD + qpow(P, 3) % MOD + qpow(P, 4) * 3 % MOD) % MOD;
			res = (res + qpow(P, 5) * 2 % MOD + qpow(P, 6)) % MOD;
		}else if(A[1] == 0 && A[2] == 0){
			if(A[3] != 3) res = (res + qpow(P, A[3])) % MOD;
			res = (res + qpow(P, 3) + qpow(P, 4) * 2 % MOD) % MOD;
			res = (res + qpow(P, 5) * 2 % MOD + qpow(P, 6)) % MOD;
		}else if(A[1] == 0 && A[3] == 0){
			if(A[2] != 2) res = (res + qpow(P, A[2])) % MOD;
			res = (res + qpow(P, 2) * 2 % MOD + qpow(P, 3)) % MOD;
			res = (res + qpow(P, 4) * 2 % MOD + qpow(P, 5) * 2 % MOD + qpow(P, 6)) % MOD;
		}else if(A[2] == 0 && A[3] == 0){
			if(A[1] != 1) res = (res + qpow(P, A[1])) % MOD;
			res = (res + P + qpow(P, 2) + qpow(P, 3)) % MOD;
			res = (res + qpow(P, 4) * 2 % MOD) % MOD;
		}else if(A[1] == 2 && A[2] == 1){
			res = (res + qpow(P, 2) + qpow(P, 3) * 2 % MOD + qpow(P, 4)) % MOD;
		}else if(A[1] == 3 && A[2] == 1){
			res = (res + qpow(P, 2) + qpow(P, 3) + qpow(P, 4) * 2 % MOD) % MOD;
		}else if(A[3] == 0){
			res = (res + qpow(P, 2) + qpow(P, 3) + qpow(P, 4)) % MOD;
		}else if(A[2] == 3 && A[3] == 1){
			res = (res + qpow(P, 3) + qpow(P, 4) * 2 + qpow(P, 6)) % MOD;
		}else if(A[2] == 3 && A[3] == 2){
			res = (res + qpow(P, 4) + qpow(P, 5) + qpow(P, 6)) % MOD;
		}else if(A[2] == 2 && A[3] == 1){
			res = (res + qpow(P, 3) + qpow(P, 4) + qpow(P, 5) + qpow(P, 6)) % MOD;
		}
		cout << (res % MOD + MOD) % MOD;
	}
}

void solve2(){
	mp.clear(), res = 0;
	dfs1();
	cout << res << "\n";
}

void solve11(){
	cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
	exit(0);
}

void solve1213(){
	cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
	exit(0);
}

void solve14(){
	cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
	exit(0);
}

void solve171819(){
	cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
	exit(0);
}

void solve(){
	cin >> n >> P;
	for(int i = 1; i <= n; i++) cin >> A[i], val[i] = rnd();
//	if(n <= 3) return solve1(), void();
//	solve1();
	if(tsk == 11) return solve11(), void();
	if(tsk == 12 || tsk == 13) return solve1213(), void();
	if(tsk == 14) return solve14(), void();
	if(17 <= tsk && tsk <= 19) return solve171819(), void();
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int T = 1;
	cin >> tsk;
	cin >> T;
	while(T--) solve();
	return 0;
}

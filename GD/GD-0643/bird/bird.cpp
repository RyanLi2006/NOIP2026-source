#include<bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int c, T;
long long p, pw[N * N], ans;
int n, a[N], b[N], L[N], R[N], val[N], lr[N], vl[N];
int o[N];
bool sl(int i, int j) {
	if(L[j] == lr[i] && val[j] != vl[i]) {
		if(o[i] == 2) o[i] = 1;
		else return false;
	}
	else if(R[j] == lr[i] && val[j] != vl[i]) {
		if(o[i] == 2) o[i] = 1;
		else return false;	
	}
	return true;
}
bool check() {
	for(int i = 1; i <= n; i++) {
		L[i] = R[i] = val[i] = vl[i] = lr[i] = 0;
		if(b[i] != 0 && b[b[i]] == 0) {
			return false;
		}
		L[i] = min(i, b[i]), R[i] = max(i, b[i]), val[i] = b[i], o[i] = 1;
		if(a[i] == b[i]) lr[i] = i, vl[i] = a[i], o[i] = 2;
	}
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= n; j++) {
			if(i == j) continue;
			if(b[i] == 0 || b[j] == 0) continue;
			if(o[i] >= 2 && o[j] == 1) { 
				if(sl(i, j) == false) {
					//if(b[1] == 2 && b[2] == 2 && b[3] == 1) cout << "G";
					return false;
				}
			}
			else if(o[i] == 1 && o[j] >= 2) { 
				if(sl(j, i) == false) {
					//if(b[1] == 2 && b[2] == 2 && b[3] == 1) cout << "F";
					return false;
				}
			}
//				
			if(L[i] == L[j] && val[i] != val[j]) {
				if(o[i] == 1 && o[j] == 1) {
					//if(b[1] == 2 && b[2] == 2 && b[3] == 1) cout << i << " " << j << " ";
					return false; 
				}  
				else if(o[i] == 2) o[i] = 3;  
				else if(o[j] == 2) o[j] = 3; 
			}
			if(R[i] == R[j] && val[i] != val[j]) {
				if(o[i] == 1 && o[j] == 1) {
					//if(b[1] == 2 && b[2] == 2 && b[3] == 1) cout << "Q";
					return false; 
				} 
				else if(o[i] == 2) o[i] = 3;  
				else if(o[j] == 2) o[j] = 3; 
			}
		}
	}
//	for(int i = 1; i <= n; i++) cout << b[i] << " ";
//	cout << '\n';
	return true;
}
void dfs(int x) {
	if(x == n + 1) {
		if(check() == true) {
			long long res = 1;
			for(int i = 1; i <= n; i++) res *= pw[b[i]], res %= mod;
			ans += res;
		}
		return ;
	}
	int st = 1;
	if(a[x] == 0) st = 0;
	for(int i = st; i <= n; i++) {
		b[x] = i;
		dfs(x + 1);
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	pw[0] = 1;
	while(T--) {
		cin >> n >> p;
		ans = 0;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p, pw[i] %= mod;
		//cout << pw[1] << " ";
		if(c <= 9) { 
			dfs(1);	
			cout << ans << '\n';
			continue;
		}
	}
	
	return 0;
}
/*
1 1
2 2
1 2
*/

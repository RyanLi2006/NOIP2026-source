#include <bits/stdc++.h>
using namespace std;

const int N = 5010;
const int mod = 1e9 + 7;
long long cc, t, n, p, a[N], b[N], c[N], ans;

long long ksm(long long a, long long b){
	long long s = 1;
	while(b){
		if(b % 2){
			s = s * a % mod;
		}
		a = a * a % mod;
		b /= 2;
	}
	return s;
}

void dfs(long long x){
	if(x > n){
		memset(c, 0, sizeof(c));
		long long flag = 1, s = 0;
		for(int i = 1; i <= n; i++){
			if(a[i] == b[i]){
				c[i] = 1;
			}
		}
		for(int i = 1; i <= n; i++){
			if(c[i] == 0){
				long long x = i, f = 0;
				while(1){
					c[x] = 1;
					x = b[x];
					if(x == b[x]){
						f = 1;
						break;
					}
					if(c[x] == 1){
						break;
					}
				}
				if(f == 0){
					flag = 0;
				}
			}
		}
		for(int i = 1; i <= n; i++){
			s += b[i];
			if(c[i] == 0){
				flag = 0;
				break;
			}
		}
		if(flag == 1){
			ans = (ans + ksm(p, s)) % mod;
		}
		return;
	}
	if(a[x] == 0){
		b[x] = 0;
		dfs(x + 1);
	}
	for(int i = 1; i <= n; i++){
		b[x] = i;
		dfs(x + 1);
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> cc >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		memset(b, 0, sizeof(b));
		ans = 0;
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
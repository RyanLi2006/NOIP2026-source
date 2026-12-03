#include <bits/stdc++.h>
using namespace std;
const long long mod = 1e9 + 7;
long long c, t;
long long n, p;
long long ans;
long long a[5005];
long long cho[8];
long long l[8], r[8];

long long qpow(long long base, long long num){
	long long res = 1;
	while(num > 0){
		if(num % 2 == 1){
			res = res * base % mod;
		}
		base = base * base % mod;
		num /= 2;
	}
	return res;
}
void dfs(long long num){
	if(num == n + 1){
		long long sum = 0;
		for(long long i = 1; i <= n; i++){
			sum += cho[i];
		}
		
		for(long long i = 1; i <= n; i++){
			if(cho[i] != a[i]){
				break;
			}
			if(i == n){
				ans += qpow(p, sum);
				return ;
			}
		}

		for(long long i = 1; i <= n; i++){
			l[i] = r[i] = -1;
		}
		for(long long i = 1; i <= n; i++){
			if(cho[i] == a[i]){
				continue;
			}
			if(cho[i] == 0){
				return ;
			}
			if(l[cho[i]] == -1 && r[cho[i]] == -1){
				l[cho[i]] = cho[i];
				r[cho[i]] = cho[i];
			}
			l[cho[i]] = min(l[cho[i]], i);
			r[cho[i]] = max(r[cho[i]], i);
		}
		for(long long i = 1; i <= n; i++){
			if(cho[i] == a[i]){
				bool con = false;
				for(long long j = 1; j <= n; j++){
					if(l[j] <= i && i <= r[j]){
						con = true;
						break;
					}
				}
				if(con == true){
					if(l[cho[i]] == -1 && r[cho[i]] == -1){
						l[cho[i]] = cho[i];
						r[cho[i]] = cho[i];
					}
					l[cho[i]] = min(l[cho[i]], i);
					r[cho[i]] = max(r[cho[i]], i);
				}
			}
		}

		for(long long i = 1; i <= n; i++){
			if(l[i] == -1 && r[i] == -1){
				continue;
			}
			for(long long j = l[i]; j <= r[i]; j++){
				if(cho[j] != i){
					return ;
				}
			}
		}

		ans += qpow(p, sum);
		return ;
	}
	for(long long i = 0; i <= n; i++){
		cho[num] = i;
		dfs(num + 1);
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(long long i = 1; i <= n; i++){
			cin >> a[i];
		}
		
		if(1 <= c && c <= 2){
			ans = 0;
			dfs(1);
			cout << ans << "\n";
		}
	}	
}

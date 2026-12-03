#include <bits/stdc++.h>

using namespace std;
const int N = 1e5 + 10;
const int MOD = 1e9 + 7;
long long c, t, n, p;
long long ans;
long long a[N], b[N], pp[N];
long long fp(long long a, long long b){
	int ans = 1;
	while(b){
		if(b & 1)ans = ans * a % MOD;
		a = a * a % MOD;
		b = b >> 1;
	}
	return ans;
}
void dfs(int x, long long sum, int last){
	if(x == n + 1){
		ans += fp(p, sum);
//		for(int i = 1;i <= n;i ++) cout << pp[i] << " ";
//		cout << sum << "\n";
		return;
	}
	if(a[x] == n + 1){
		for(int i = 0;i <= n;i ++){
//			if(pp[i] == b[i]){
				pp[x] = i;
				dfs(x + 1, sum + i, i);
				pp[x] = 0;
//			}
//			else{
//				if(last >= x && i < last) continue;
//				pp[x] = i;
//				dfs(x + 1, sum + i, i);
//				pp[x] = 0;	
//			}
		}
	}
	else{
		for(int i = 1;i <= n;i ++){
//			if(pp[i] == b[i]){
//				if(i == 0 || i >= x){
					pp[x] = i;
					dfs(x + 1, sum + i, i);
					pp[x] = 0;
//				}
//			}
//			else{
//				if(last >= x && i < last) continue;
//				pp[x] = i;
//				dfs(x + 1, sum + i, i);
//				pp[x] = 0;	
//			}
		}
	}
	return;
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t --){
//		cout << "$$$\n";
		ans = 0;
		cin >> n >> p;
		for(int i = 1;i <= n;i ++){
			cin >> b[i];
			a[i] = n;
			if(b[i] == 0){
				a[i] += 1;
			}
		}
		dfs(1, 0, -1);
		cout << ans << "\n";
	}
	return 0;
}

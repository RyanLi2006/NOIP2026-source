#include<bits/stdc++.h>

using namespace std;

const long long MOD = 1e9 + 7;

int n, p;

long long ans = 0;

long long a[100010];
long long ret[100010];
long long ret2[100010];
int vis[100010];

int vvis[15][15][15];

void dfs2(int now){
	if(now > n){
		if(vvis[ret2[1]][ret2[2]][ret2[3]] == 1){
			return ;
		}
		vvis[ret2[1]][ret2[2]][ret2[3]] = 1;
//		for(int i = 1; i <= n; i++){
//			cout << ret2[i] << " ";
//		}
//		cout << "\n";
		long long sum = 0;
		for(int i = 1; i <= n; i++){
			sum += ret2[i];
		}
		long long jia = 1;
		for(int i = 1; i <= sum; i++){
			jia *= p;
			jia %= MOD;
		}
		ans += jia;
		ans %= MOD;
		return ;
	}
	for(int i = 1; i <= n; i++){
		for(int j = i; j <= n; j++){
			ret2[j] = ret[now];
			dfs2(now + 1);
		}
		
		for(int j = i; j <= n; j++){
			ret2[j] = a[j];
		}
	}
}

void dfs(int now){
	if(now > n){
//		for(int i = 1; i <= n; i++){
//			cout << ret[i];
//		}
//		cout << "\n";
		for(int i = 1; i <= n; i++){
			ret2[i] = a[i];
		}
		dfs2(1);
		return ;
	}
	for(int i = 1; i <= n; i++){
		if(vis[i] == 0){
			vis[i] = 1;
			ret[now] = i;
			dfs(now + 1);
			vis[i] = 0;
		}
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			ret[i] = a[i];
		}
		ans = 0;
		dfs(1);
		cout << ans << "\n";
	}
	
	
	
	
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define uint unsigned long long

inline int read(){
	int t = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') {
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9'){
		t = t * 10 + ch - '0';
		ch = getchar();
	} 
	return t * f; 
} 
int n, t;
const int N = 20, MOD = 1e9 + 7, M = 1e6 + 10;
int a[N];
int quick_pow(int a, int b){
	if(!b) return 1;
	if(b & 1){
		return a * quick_pow(a, b - 1) % MOD; 
	}
	else{
		int tmp = quick_pow(a, b / 2);
		return tmp * tmp % MOD;
	}
}
int b[N];
bool vis[M];
int c[N];
int ans = 0;
queue<int> q;
void extend(int p){
	int sum = 0;
	for(int i = n; i >= 1; i--){
		b[i] = p % (n + 1);
		p /= (n + 1);
		c[i] = b[i];
		sum += b[i];
	}	
	ans += quick_pow(t, sum); ans %= MOD; 
	for(int i = 1; i <= n; i++){
		for(int j = i; j <= n; j++){
			for(int k = i; k <= j; k++){
				for(int l = i; l <= j; l++){
					c[l] = k;
				}
				int val = 0;
				for(int l = 1; l <= n; l++){
					val = val * (n + 1) + c[l];
				}
				if(!vis[val]){
					vis[val] = 1;
					q.push(val);
				}
				for(int l = i; l <= j; l++){
					c[l] = b[l];
				}
			}
		} 
	}
}
void work(){
	n = read();
	t = read();
	int tmp = 0;
	for(int i = 1; i <= n; i++){
		a[i] = read();
		tmp = tmp * (n + 1) + a[i];
	}
	vector<int> rll; rll.clear();
	vis[tmp] = 1;
	q.push(tmp);
	ans = 0;
	while(q.size()){
		int val = q.front(); q.pop();
		rll.push_back(val);
		extend(val);
	}
	cout << ans << '\n';
	for(auto y: rll){
		vis[y] = 0;
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0); 
	read();
	int TCS = read();
	while(TCS --){
		work();
	}
	return 0;
}

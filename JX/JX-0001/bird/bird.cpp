#include <iostream>
#include <queue>
#include <cstring>
#define fi first
#define se second
#define lowbit(x) (x & -(x))
using namespace std;
const int N = 5e5 + 7, mod = 1e9 + 7;
typedef long long ll;
typedef pair <int, int> pll;
int c, t;
int n, p;
int a[N], b[N];
ll pw[N], res;
bool f[N];
int w(){
	int s = 0;
	for(int i = 1; i <= n; i++){
		s = s * (n + 1) + b[i];
	}
	return s;
}
void v(int s){
	for(int  i= n; i >= 1; i--){
		b[i] = s % (n + 1);
		s /= (n + 1);
	}
}
void solve(){
	memset(f, 0, sizeof(f));
	queue <int> Q;
	cin >> n >> p;
	pw[0] = 1; res = 0;
	for(int i = 1; i <= n; i++) pw[i] = pw[i - 1] * p % mod;
	for(int  i= 1; i <= n; i++){
		cin >> a[i]; b[i] = a[i];
	}
	int o = w(); f[o] = true ;Q.push(o);
	while(!Q.empty()){
		int o = Q.front(); Q.pop();
		v(o);
		ll s = 1;
		for(int i = 1; i <= n; i++) s = s * pw[b[i]] % mod;
		res = (res + s) % mod;
		for(int l = 1; l <= n; l++){
			for(int r = l; r <= n; r++){
				for(int k = l; k <= r; k++){
					for(int h = l; h <= r; h++) b[h] = k;
					int e = w();
					if(!f[e]) f[e] = true, Q.push(e);
				}
				v(o);
			}
		}
	}
	cout << res << "\n";
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}

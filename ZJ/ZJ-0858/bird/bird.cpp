#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 20, mod = 1e9 + 7;
int c, t, n, p, sum, ans;
int a[N];
struct node{
	int a[N];
};
bool operator == (const node &a, const node &b){
	for(int i = 1; i <= n; i++){
		if(a.a[i] != b.a[i]) return 0;
	}
	return 1;
}
vector<node>e;
int ksm(int x, int y){
	int ans = 1;
	while(y){
		if(y & 1) ans = ans * x % mod;
		y >>= 1;
		x = x * x % mod;
	}
	return ans;
}
bool bfs(){
	queue<node>q;
	node t;
	for(int i = 0; i < N; i++) t.a[i] = 0;
	for(int i = 1; i <= n; i++) t.a[i] = a[i];
	q.push(t);
	while(!q.empty()){
		t = q.front();
		q.pop();
		int f = 1;
		for(node p : e){
			if(p == t){
				f = 0;
				break;
			}
		}
		if(!f) continue;
		e.push_back(t);
		int sum = 0;
		for(int i = 1; i <= n; i++) sum += t.a[i];
		ans = (ans + ksm(p, sum)) % mod;
		for(int i = 1; i <= n; i++){
			for(int l = 1; l <= i; l++){
				for(int r = i; r <= n; r++){
					node p = t;
					for(int k = l; k <= r; k++) p.a[k] = i;
					q.push(p);
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		ans = 0;
		e.clear();
		for(int i = 1; i <= n; i++) cin >> a[i];
		bfs();
		cout << ans << '\n';
	}
	return 0;
}

#include <iostream>
#include <algorithm>
#include <cstdio>
#include <map>
#include <queue>
#include <vector>
#define ll long long
using namespace std;
const int mod = 1e9 + 7;
const int N = 5e3 + 5;
int C, T, n, a[N];
ll p, ans;

map<ll, bool> vis;

ll ksm(ll a, ll b){
	ll res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void init(){
	ans = 0;
	vis.clear();
}

void cutbit(ll x, vector<int> &bit){
	if(x == 0) bit.push_back(0);
	while(x){
		bit.push_back(x % 10); 
		x /= 10; 
	}
}

void BFS(ll st){
	queue<ll> q;
	q.push(st);
	while(!q.empty()){
		ll u = q.front();
		q.pop();
		if(vis[u]) continue;
		vis[u] = 1;
		vector<int> bit;
		cutbit(u, bit);
		reverse(bit.begin(), bit.end());
		ll S = 0;
		for(int v : bit) S += v;
		ans = (ans + ksm(p, S)) % mod;
		
		for(int l = 1; l <= n; ++l){
			for(int r = l; r <= n; ++r){
				for(int x = l; x <= r; ++x){
					ll tn = n, nxt = 0;
					for(int i = 1; i <= bit.size(); ++i){
						if(l <= i && i <= r) nxt = nxt * 10 + x;
						else nxt = nxt * 10 + bit[i - 1];
					}
					if(!vis[nxt]) q.push(nxt);
				}
			}
		}
	}
	cout << ans << '\n';
}

void solve(){
	cin >> n >> p;
	init();
	
	for(int i = 1; i <= n; ++i) cin >> a[i];
	
	ll st = 0;
	for(int i = 1; i <= n; ++i) st = st * 10 + a[i];
	BFS(st);
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> C >> T;
	while(T--) solve();
	return 0;
}

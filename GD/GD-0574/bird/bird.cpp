#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3 + 10, mod = 1e9 + 7;
int a[N], b[N]; 
int c[N];

ll qpow(ll x, ll y){
	ll ans = 1;
	while(y){
		if(y & 1){
			(ans *= x) %= mod;
		}
		y >>= 1;
		(x *= x) %= mod;
	}
	return ans;
}
int n, p;
ll res = 0, poo[N];
ll base = 131, moo = mod;
map<ll, bool> vis;
int nxt[N], lst[N];
bool chk(){
	nxt[n] = n + 1;
	lst[1] = 0;
	for(int i = n - 1; i >= 1; i --){
		if(c[i] == c[i + 1]) nxt[i] = nxt[i + 1];
		else nxt[i] = i + 1;
	}
	for(int i = 2; i <= n; i ++){
		if(c[i] == c[i - 1]) lst[i] = lst[i - 1];
		else lst[i] = i - 1;
	}
	for(int i = 1; i <= n; i ++){
		if(!c[i] || c[i] == i)  continue;
		if(c[i] > i){
			if(nxt[i] > c[i]) continue;
		}
		if(c[i] < i){
			if(lst[i] < c[i]) continue;
		}
		return 0;
	}
	return 1;
} 
int www = 0;
void dfs(int dep){
	if(dep == n + 1){
		int sum = 0;
		ll hash = 0;
		if(!chk()) return ;
		for(int i = 1; i <= n; i ++){
//			if(!c[i]) cout << a[i] << ' ';
//			else cout << c[i] << ' ';
			if(!c[i]) sum += a[i], hash = hash * base + a[i];
			else sum += c[i], hash = hash * base + c[i];
			hash %= moo;
		}
//		cout << endl;
//		cout << hash << endl;
		if(!vis[hash]) res += poo[sum],// cout << ++www << endl,
		res %= mod, vis[hash] = 1;
		return ;
	}
	for(int i = 0; i <= n; i ++){
		c[dep] = i;
		dfs(dep + 1);
	}
}
struct node{
	int a, b, c;
};
vector<node> p2, p1;
ll gethash(vector<int> v){
	ll hs = 0;
	for(int i = 0; i <= 2; i ++){
		hs = hs * base + v[i];
		hs %= mod;
	}
	return hs;
}
void dfs1(int dep, vector<int> v){
	if(dep == 4){
		ll h = gethash(v);
		if(!vis[h]) p1.push_back({v[0], v[1], v[2]}), vis[h] = 1;
		return ;
	}
	for(auto x : p2){
		vector<int> v1 = v; 
		for(int j = x.a; j <= x.b; j ++){
			v1[j - 1] = x.c;
		}
		dfs1(dep + 1, v1);
	} 
}
void sol(){
	vis.clear();
	cin >> n >> p;
	poo[0] = 1;
	for(int i = 1; i <= n * n; i ++){
		poo[i] = poo[i - 1] * p;
		poo[i] %= mod;
	}
	for(int i = 1; i <= n; i ++){
		lst[i] = nxt[i] = 0;
		
		cin >> a[i];
		b[i] = a[i];
	} 
//	c[1] = c[2] = 2;
//	if(chk()) cout << "yes";
//	return ;
	if(n == 1){
		ll ans = qpow(p, 1);
		if(a[1] == 0){
			ans ++;
		}
		ans %= mod;
		cout << ans << '\n';
		return ;
	} 
	if(n == 2){
		res = 0;
		int k[10][2];
		k[1][0] = 1, k[1][1] = 1;
		k[2][0] = k[2][1] = 2;
		k[3][0] = 1, k[3][1] = 2;
		k[4][0] = 0, k[4][1] = 2;
		k[5][0] = 1, k[5][1] = 0;
		k[6][0] = k[6][1] = 0;
		for(int i = 1; i <= 6; i ++){
			int p3[2], sum = 0;
			if(!k[i][0]) p3[0] = a[1];
			else p3[0] = k[i][0];
			if(!k[i][1]) p3[1] = a[1];
			else p3[1] = k[i][1];
			ll hash = 0;
			hash = hash * base + p3[0];
			hash %= mod;
			hash = hash * base + p3[1];
			hash %= mod;
			sum = p3[0] + p3[1];
			if(!vis[hash]){
				res += poo[sum];
				res %= mod;
				vis[hash] = 1;
			}
		}
		cout << res << '\n';
//		res = 0; 
//		dfs(1);
//		cout << res << '\n';
		return ; 
	}
	if(n == 3){
		res = 0;
		for(auto x : p1){
			auto [i, j, k] = x;
			i = (!i ? a[1] : i);
			j = (!j ? a[2] : j);
			k = (!k ? a[3] : k);
			ll h = 0;
			h = h * base + i;
			h %= moo;
			h = h * base + j;
			h %= moo;
			h = h * base + k;
			h %= moo;
			int sum = i + j + k;
			if(!vis[h]) {
				vis[h] = 1;
				res += poo[sum];
				res %= mod;
//				cout << i << ' ' << j << ' ' << k << endl;
//				cout << x.a << ' ' << x.b << ' ' << x.c << endl;
			}
		}
		cout << res << '\n';
	}
} 
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n1 = 3;
	for(int i = 1; i <= n1; i ++){
		for(int j = i; j <= n1; j ++){
			for(int k = i; k <= j; k ++){
				p2.push_back({i, j, k});
			}
		}
	}
	p2.push_back({2, 0, 0});
	vector<int> v(3, 0); 
	dfs1(1, v);
	int c, t; cin >> c >> t;
	while(t --){
		sol();
	}
	return 0;
} 

//#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <bitset>
#include <map>
#include <vector>
#define ll long long
using namespace std;
const int N = 5e5 + 5;
int C, T, n, q;

int nl[N], nr[N];
//bitset<N> vis;
// r <= 5000

//map<int, int> ls[N], rs[N];
//vector<int> lc[N], rc[N];
// n <= 5000

ll sum[N];
map<ll, int> rs;
vector<ll> rc;
// y < x1

struct node{
	ll a, x;
	
	bool operator < (const node &b) const {
		return this->x < b.x;
	}
}a[N];

void init(){
	rs.clear();
	rc.clear();
}

void ssolve1(ll b, ll y, ll r){   //r <= 1e7
//	vis = 0;
	for(int i = 1; i <= n; ++i) nl[i] = i - 1, nr[i] = i + 1;
	
	int i = upper_bound(a + 1, a + 1 + n, (node){0, y}) - a;
	ll ni = y, nb = b, nw = 1;   //ni为当前位置，nb为当前攻击力
	
	bool turn = 0;
	while(r && 1 <= i && i <= n){
		r -= abs(a[i].x - ni);
		ni = a[i].x;
		if(r < 0){
			cout << nb << ' ';
			return;
		}
//		if(vis[i]) i = (nw ? i + 1 : i - 1);
		if(nb >= a[i].a){
			nb += a[i].a;
//			vis[i] = 1;
			nr[nl[i]] = nr[i];
			nl[nr[i]] = nl[i];
			turn = 0;
		}
		else if(turn){
			cout << nb << ' ';
			return;
		}
		else nw ^= 1, turn = 1;
		i = (nw ? nr[i] : nl[i]);
	}
	cout << nb << ' ';
}

void ssolve2(ll b, ll y, ll r){   //y<x1
//	cout << "A:";
//	ll ni = y, nb = b, tr = r;   //ni为当前位置，nb为当前攻击力
//	for(int i = 1; i <= n; ++i){
//		tr -= a[i].x - ni;
//		ni = a[i].x;
//		if(tr < 0){
//			cout << "g:" << i - 1 << ' ';
//			cout << nb << ' ';
//			break;
//		}
//		if(nb >= a[i].a) nb += a[i].a;
//		else{
//			cout << "g:" << i - 1 << ' ';
//			cout << nb << ' ';
//			break;
//		}
//	}
//	cout << "g:" << n << ' ';
//	cout << nb << ' ';
	
	cout << " B:";
	if(r < a[1].x - y){
		cout << "g:" << 0 << ' ' << b << ' ';
		return;
	}
	auto k = upper_bound(rc.begin(), rc.end(), b);
	--k;
	int rk = upper_bound(a + 1, a + 1 + n, (node){0, r + y}) - a - 1;
	int gg = min(rs[*k], rk);
	cout << "xy:" << rs[*k] << ' ' << rk << ' ';
	cout << "g:" << gg << ' ' << b + sum[gg] << ' ';
}

void ssolve3(ll b, ll y, ll r){   //n <= 5000
	ll ni = y, nb = b, nw = 1;   //ni为当前位置，nb为当前攻击力
	while(r){
		
	}
}

void solve(){
	cin >> n >> q;
	init();
	
	for(int i = 1; i <= n; ++i) cin >> a[i].a, sum[i] = sum[i - 1] + a[i].a;
	for(int i = 1; i <= n; ++i) cin >> a[i].x;
//	sort(a + 1, a + 1 + n);
//	if(n <= 5000){
//		for(int i = 1; i <= n; ++i){
//			ll b = a[i].a, nb = b + a[i].a;
//			ls[i][0] = rs[i][0] = i;
//			for(int j = i - 1; j >= 1; --j){
//				if(nb >= a[j].a) nb += a[j].a;
//				else{
//					ls[i][b] = j;
//					b += a[j].a - nb;
//					lc[i].push_back(j);
//				}
//			}
//			sort(lc[i].begin(), lc[i].end());
//			
//			b = a[i].a, nb = b + a[i].a;
//			for(int j = i + 1; j <= n; ++j){
//				if(nb >= a[j].a) nb += a[j].a;
//				else{
//					rs[i][b] = j;
//					b += a[j].a - nb;
//					rc[i].push_back(j);
//				}
//			}
//		}
//	}

	ll tb = 0, tnb = tb;
	for(int j = 1; j <= n; ){
		if(tnb >= a[j].a) tnb += a[j].a, ++j;
		else{
			rs[tb] = j - 1;
			rc.push_back(tb);
			tb += a[j].a - tnb;
			tnb = a[j].a;
		}
	}
	
	while(q--){
		ll b, y, r;
		cin >> b >> y >> r;
		
//		if(y < a[1].x){
//			ssolve2(b, y, r);
//		}
//		else{
			ssolve1(b, y, r);
//		}
	}
	cout << '\n';
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
/*
0 1
5 2
2 1 6 4 5
1 3 5 6 7
2 0 10
3 -1 6

*/

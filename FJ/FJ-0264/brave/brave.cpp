#include<bits/stdc++.h>
#define ll long long
constexpr ll N = 1e6 + 5;
constexpr ll mod = 1e9 + 7;
using namespace std;
ll c, T, n, q, a[N], x[N];
map<ll, ll> p;
set<ll> s, s2;
void init(){
	s.clear();
	s2.clear();
	p.clear();
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> c >> T;
	while(T --){
		init();
		cin >> n >> q;
		for(ll i = 1; i <= n; i ++){
			cin >> a[i];
		}
		for(ll i = 1; i <= n ; i ++){
			cin >> x[i];
			s.insert(x[i]);
			p[x[i]] = i; // p 存 该位置的怪物下标 
		}
		s2 = s;
		while(q --){
			ll b, y, r, f = 0, lst = -1;
			ll bk = 0;
			cin >> b >> y >> r;
			s = s2;
			while(r > 0 && s.size() >= 1){
				if(!f){// 1 反方向 0 正方向 
					auto it = s.upper_bound(y);
					if(it == s.end()){
						cout << b << " ";
						bk = 1;
						break;
					}
					ll nowx = *it;
					ll dis = abs(nowx - y);
					if(dis > r){
						cout << b << " ";
						bk = 1;
						break;
					}
					r -= dis;
					y = nowx;
					if(b >= a[p[nowx]]){
						b += a[p[nowx]];
						s.erase(it);
					}
					else {
						lst = a[p[nowx]];
						f = 1;
					}
				}
				else {
					auto it = --s.lower_bound(y);
					if(it == --s.begin()){
						cout << b << " ";
						bk = 1;
						break;
					}
					ll nowx = *it;
					ll dis = abs(nowx - y);
					if(dis > r){
						cout << b << " ";
						bk = 1;
						break;
					}
					r -= dis;
					y = nowx;
					if(b >= a[p[nowx]]){
						b += a[p[nowx]];
						s.erase(it);
					}
					else{
//						cout << b << " " << r << "<-r " << y << "<-y ";
						if(b >= lst){
							f = 0;
							continue;
						}
						cout << b << " ";
						bk = 1;
						break; 
					}
//					cout << b << " " << r << "<-r " << y << "<-y ";
				}

			} 
			if(!bk)
				cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
} 
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
*/

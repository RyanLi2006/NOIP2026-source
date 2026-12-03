#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5e5 + 2;
int n, q;
int a[N], x[N];
ll b, y, r;
int p;
bool f;
set <pair <int, int>> st;

inline void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; ++ i){
		cin >> a[i];
	}
	for(int i = 1; i <= n; ++ i){
		cin >> x[i];
	}

	while(q --){
		st.clear();
		for(int i = 1; i <= n; ++ i){
			st.insert({x[i], i});
		}

		cin >> b >> y >> r;
		f = 1;

		while(!st.empty()){
//			cout << y << ' ' << f << ' ' << r << ' ' << b << '\n';

			if(f){
				auto P = st.upper_bound({y, 1e9});
				if(P == st.end()) break;
				p = (*P).second;

				if(x[p] - y > r){
					break;
				}
				r -= x[p] - y;
				y = x[p];
				if(a[p] <= b){
					b += a[p];
					st.erase({x[p], p});
				}
				else{
					if(st.size() == 1) break;
					p = (*(-- P)).second;
					if(b < a[p]) break;
					f = 0;
				}
			}
			else{
				auto P = st.lower_bound({y, 0});
				if(P == st.begin()) break;
				p = (*(-- P)).second;

				if(y - x[p] > r){
					break;
				}
				r -= y - x[p];
				y = x[p];
				if(a[p] <= b){
					b += a[p];
					st.erase({x[p], p});
				}
				else{
//					cout << "no\n";
					if(st.size() == 1) break;
					p = (*(++ P)).second;
					if(b < a[p]) break;
					f = 1;
				}
			}
		}
		cout << b << ' ';
//		cout << '\n';
	}
	cout << '\n';
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

	int _C, _T;
	cin >> _C >> _T;
	while(_T --){
		solve();
	}

	return 0;
}

/*

g++ brave.cpp -o brave -std=c++14 -O2 -Wall
./brave

0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659

*/
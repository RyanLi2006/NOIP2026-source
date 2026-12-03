#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N = 5e5+5;
int c, T;
int att[N], pos[N];
int n, q;
ll b, y, r;
set<ll> s;
ll work(ll a, ll nowpos, ll r){
	int di = 1;
	while(r > 0){
		r--;
		nowpos += di;
		if(s.count(nowpos) > 0){
			int nxt = lower_bound(pos+1, pos+n+1, nowpos) - pos;
			if(a >= att[nxt])a += att[nxt];
			else di *= -1;
		}
	}
	return a;
}
void solve(){
	s.clear();
	cin >> n >> q;
	for(int i = 1; i <= n; i++)cin >> att[i];
	for(int i = 1; i <= n; i++)cin >> pos[i], s.insert(pos[i]);
	for(int i = 1; i <= q; i++){
		cin >> b >> y >> r;
		cout << work(b, y, r) << ' ';
	}
	cout << '\n';
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--)solve();
	return 0;
}

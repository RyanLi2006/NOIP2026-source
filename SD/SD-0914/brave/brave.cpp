#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define debug cout << "debug" << endl
using namespace std;

#define int ll 
const int N = 5e5 + 5;
int c, T, n, q;
ll a[N], x[N];

void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++)
		cin >> a[i];
	for(int i = 1; i <= n; i++)
		cin >> x[i];
	while(q--){
		ll b, y, t;
		cin >> b >> y >> t;
		ll id = n + 1, l = 0, r = n + 1;
		if(y > x[n]){cout << b << " "; continue;}
		while(l <= r){
			int mid = (l + r) >> 1;
			if(y <= x[mid]) id = mid, r = mid - 1;
			else l = mid + 1; 
		}
		id = max(1ll, id);
		r = id - 1, l = id, t -= abs(x[id] - y); 
		int cnt = 0; bool dir = 1;
		a[n + 1] = a[n], a[0] = a[1];
//		cout << id << " ";
		while(t >= 0){
			if(dir == 1){
				if(b >= a[id]){
					b += a[id], r = id;
					t -= (x[id + 1] - x[id]);
					id++, cnt = 0;
				} else {
					t -= (x[id] - x[l - 1]);
					id = l - 1;
					cnt++, dir = 0;
				}
			} else {
				if(b >= a[id]){
					b += a[id], l = id;
					t -= (x[id] - x[id - 1]);
					id--, cnt = 0;
				} else {
					t -= (x[r + 1] - x[id]);
					id = r + 1;
					cnt++, dir = 1;
				}
			}
			if(cnt > 2) break;
			if((id <= 0 && dir == 0) || (id >= n + 1 && dir == 1))
				break;
//			cout << t << " " << b << endl;
		}
		cout << b << " ";
	}
	cout << endl;
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
/*
input:
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/ 

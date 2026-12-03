#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const int N = 5e5 + 5, inf = 0x3f3f3f3f;
ll c, t, n, q, b[N], y[N], yid[N], r[N];
struct Demon{
	int a, x, id;
} d[N];
inline int ef(int x){
	int l = 0, r = n + 1;
	while(l + 1 < r){
		int mid = (l + r) >> 1;
		if(d[mid].x > x) r = mid;
		else l = mid;
	}
	return r;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> d[i].a;
		}
		for(int i = 1; i <= n; i++){
			cin >> d[i].x;
			d[i].id = i;
		}
		d[0].x = -inf;
		d[n + 1].x = inf;
		for(int i = 1; i <= q; i++){
			cin >> b[i] >> y[i] >> r[i];
			yid[i] = ef(y[i]);
		}
		for(int i = 1; i <= q; i++){
			ull ri = r[i];
			int now = y[i];
			ull res = b[i];
			int l = yid[i] - 1, r = yid[i];
			bool flag = true;
			int cnt = 0;
			while(true){
				ll nxtid = (flag) ? r : l;
				if(nxtid <= 0 || nxtid > n) break;
				if(abs(d[nxtid].x - now) > ri) break;
				ri -= abs(d[nxtid].x - now);
				if(d[nxtid].a <= res){
					cnt = 0;
					res += d[nxtid].a;
					if(flag) r++;
					else l--;
				}
				else{
					flag ^= 1;
					cnt++;
				}
				now = d[nxtid].x;
				if(cnt >= 2) break;
			}
			cout << res << " ";
		}
		cout << "\n";
	}
	return 0;
}

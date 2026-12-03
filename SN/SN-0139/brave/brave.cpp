#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
struct most{
	int a;
	ll x;
}g[N];
ll c, t, n, q, y, lid, rid, idx[N], maxx, maxy;
ll b, r;
bool turn;

bool cmp(most p1, most p2){
	return p1.x < p2.x;
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> g[i].a;
		}
		maxx = -1e18;
		maxy = 1e18;
		for(int i = 1; i<= n; i++){
			cin >> g[i].x;
			maxx = max(maxx, g[i].x);
			maxy = min(maxy, g[i].x);
		}
		sort(g + 1, g + 1 + n, cmp);
		for(int i = 0; i < n; i++){
			idx[g[i].x] = i;
		}
		queue<ll> que;
		while(q--){
			cin >> b >> y >> r;
			while(r >= 1e9){
				r /= 10;
			}
			lid = rid = y;
			turn = false;
			while(r--){
				
				if(turn == false){
					rid++;
					if(b >= g[idx[rid]].a){
						b += g[idx[rid]].a;
					}else{
						r -= rid - lid;
						rid--;
						turn = true;
						if(r <= 0){
							break;
						}
					}
				}else{
					lid--;
					if(b >= g[idx[lid]].a){
						b += g[idx[lid]].a;
					}else{
						r -= rid - lid;
						lid++;
						turn = false;
						if(r <= 0){
							break;
						}
					}
				}
				if(b < g[idx[rid + 1]].a && b < g[idx[lid - 1]].a){
					break;
				}
			}
			que.push(b);
		}
		while(!que.empty()){
			cout << que.front() << ' ';
			que.pop();
		}
		cout << '\n';
	}
	return 0;
}
/*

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

if(rid + 1 > maxx){
					turn = true;
				}
				if(lid - 1 < maxy){
					turn = false;
				}
				if(rid + 1 > maxx && lid - 1 < maxy){
					break;
				}
*/

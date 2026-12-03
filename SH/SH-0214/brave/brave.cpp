#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c, t, n, q, a[500010], x[500010];
struct node {
	ll attack, id, pos;
	bool operator<(const node& other) const {
		return pos < other.pos;
	}
};
map<ll, node> H, F, B; // the here/front/back monster of (monster at pos i)

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while (t--) {
		//printf("new test point\n");
		H.clear(); F.clear(); B.clear();
		F[INT_MAX] = {0,0,INT_MAX}; B[INT_MIN] = {0,0,INT_MIN};
		cin >> n >> q;
		for (ll i=1; i<=n; i++) cin >> a[i];
		for (ll i=1; i<=n; i++) {
			cin >> x[i];
			H[x[i]] = {a[i], i, x[i]};
			B[x[i]] = {a[i-1], i-1, x[i-1]};
		}
		for (ll i=n; i>=1; i--) {
			F[x[i]] = {a[i+1], i+1, x[i+1]};
		} 
		
		for (ll i=1; i<=q; i++) {
			map<ll, node> HH=H, FF=F, BB=B;
			ll b, y, r, face=1; cin >> b >> y >> r;
			for (ll time=0; time <= r; ) {
				//printf("time=%lld y=%lld b=%lld\n", time,y,b);
				const node& h = HH[y];
				if (h.attack != 0) { //a monster here
					//printf("exist monster\n");
					if (b >= h.attack) { // remove this monster
						b += h.attack;
						const node& back_node = HH[BB[y].pos], front_node = HH[FF[y].pos];
						FF[back_node.pos] = {front_node.attack, front_node.id, front_node.pos};
						BB[front_node.pos]=  {back_node.attack, back_node.id, back_node.pos};
						//printf("success\n");
					}
					else {
						face = -face;
						//printf("fail\n");
					}
					//move here
					if (face == 1) {
						ll next_step = FF[h.pos].pos - y;
						if (next_step <= r - time) {
							y += next_step;
							time += next_step;
						}
						else {
							y += (r - time);
							break;
						}
					}
					else {
						ll next_step = BB[h.pos].pos - y;
						if (next_step <= r - time) {
							y += next_step;
							time -= next_step;
						}
						else {
							y -= (r - time);
							break;
						}
					}
					//printf("move to %lld\n", y);
				}
				else { // no monster
					y += face;
					//printf("no monster move to %lld\n", y);
					time++;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}

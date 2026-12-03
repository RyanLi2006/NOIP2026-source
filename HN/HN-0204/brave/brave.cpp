#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5 + 5;
const int inf = 0x3f3f3f3f;
vector<pair<ll, ll>> p(N + 5, {0, 0});
vector<bool> cnt(N + 5, 0);
bool cmp(pair<ll, ll> x, pair<ll, ll> y) {
	return x.second < y.second;
}
ll lower(ll n, ll pos) {
	int l = 1, r = n;
	while(l <= r) {
		int mid = (l + r) >> 1;
		if(p[mid].second <= pos) l = mid + 1;
		else r = mid - 1;
	}
	return l;
}
void work() {
    int n, q;
    cin >> n >> q;
    for(int i = 1; i <= n; i++) 
		cin >> p[i].first;
	for(int i = 1; i <= n; i++) 
		cin >> p[i].second;
	sort(p.begin() + 1, p.begin() + n + 1, cmp);
	while(q--) {
		ll at, pos, t;
		cin >> at >> pos >> t;
		ll num = lower(n, pos) - 1;
		bool dir = 1;//0 <- 1 ->
		while(t > 0) {
			if(dir == 1) {
				if(num == n) break;//come to an end
				ll cost = p[num + 1].second - pos;
				if(t < cost) break;//distant to arrive
				num++;
				pos = p[num].second;
				t -= cost;
				if(at < p[num].first) {
					dir = 0;//only to be back
				}
				else at += p[num].first;//winner
			} else {
				if(num == 1) break;//come to an end
				ll cost = pos - p[num - 1].second;
				if(t < cost) break;//distant to arrive
				num--;
				pos = p[num].second;
				t -= cost;
				if(at < p[num].first) {
					dir = 1;//only to be back
				}
				else at += p[num].first;//I'm winner
			}
			if(at < p[num-1].first && at < p[num + 1].first) break;
		}
		cout << at << " ";
	}
	cout << "\n";
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T = 1, c;
    cin >> c >> T;
    while(T--) {
        work();
    }
    return 0;
}

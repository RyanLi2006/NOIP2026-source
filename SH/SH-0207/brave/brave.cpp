#include <bits/stdc++.h>
using namespace std;
typedef pair<long long, long long> pii;
typedef list<pii>::iterator lit;
#define int long long
#define MAXN 500005
#define INF 10000000000000000
#define For(i, a, b) for(int i=a; i<=b; i++)

int c, t, n, q;
int A[MAXN], X[MAXN];
int b, y, r;
list <pii> l;
lit it;
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		l.clear();
		cin >> n >> q;
		l.push_back(make_pair(0, -INF));
		For(i, 1, n) cin >> A[i];
		For (i, 1, n) {
			cin >> X[i];
			l.push_back(make_pair(A[i], X[i]));
			if (i == n) X[i+1] = INF;
			/*it = l.end();
			it--;
			cout << it->second << " #\n";*/
		}
		l.push_back(make_pair(0, INF));
		For(i, 1, q) { //每一次挑战 
			cin >> b >> y >> r;
			map <int, bool> mp;
			bool over=0, to=0, lose=0; //to为0时向右,lose为1输1次 
			int j = lower_bound(X+1, X+1+n, y) - X - 1;
			it = l.begin();
			it = next(it, j);
			//cout << it->second << '\n';//////////
			while (!over) {
				int a, x; 
				do {
					if (!to) it++;
					else it--;
				} while (mp[it->second]);
				a = it->first, x = it->second;
				if (abs(x - y) > r) break;
				r -= abs(x - y);
				y = x;
				if (a > b) {
					if (lose) break;
					lose = 1;
					to ^= 1;//
				} else {
					b += a;
					lose = 0;
					//cout << b << '\n';///
					mp[it->second] = 1;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}




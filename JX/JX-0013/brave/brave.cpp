#include <bits/stdc++.h>
#define int long long
#define PII pair <int, int>
#define N 600231
using namespace std;
const int INF = 2e18;
const int mod = 998244353;

int C;

int n, q;
int a[N], x[N], sum[N];
int lp[N], rp[N];

// int __TIM;

void solve(){
	
	// __TIM++;
	
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	
	/*
	if(__TIM == 13){
		cerr << n << ' ' << q << '\n';
		for(int i = 1; i <= n; i++) cerr << a[i] << " \n"[i == n];
		for(int i = 1; i <= n; i++) cerr << x[i] << " \n"[i == n];
	}
	*/
	
	x[0] = -INF, x[n + 1] = INF;
	if(C <= 9){
		
		while(q--){
			int b, sx, tim; cin >> b >> sx >> tim;
			int cur = sx, dir = 1;
			
			map <int, int> att;
			for(int i = 1; i <= n; i++)
				lp[i] = i - 1, rp[i] = i + 1;
			lp[0] = 0, rp[n + 1] = n + 1;
			
			int fir = lower_bound(x + 1, x + 1 + n, cur) - x;
			if(fir >= n + 1){
				cout << b << ' ';
				continue;
			}
			int dis = x[fir] - cur;
			if(tim < dis){
				cout << b << ' ';
				continue;
			}
			tim -= dis;
			if(b >= a[fir])
				b += a[fir],
				rp[lp[fir]] = rp[fir],
				lp[rp[fir]] = lp[fir];
			else dir *= -1;
			cur = fir;
				
			while(tim > 0){
				// cout << cur << ' ' << b << ' ' << tim << ' ' << dir << '\n';
				// cout << cur << '\n';
				// for(int i = 1; i <= n; i++)
					// cout << i << ": " << lp[i] << ' ' << rp[i] << '\n';
				
				int nxt;
				if(dir == 1) nxt = rp[cur];
				else nxt = lp[cur];
				
				
				if(nxt <= 0 || nxt >= n + 1) break;
				dis = abs(x[nxt] - x[cur]);
				if(tim < dis) break;
				tim -= dis;
				if(b >= a[nxt])
					b += a[nxt],
					rp[lp[nxt]] = rp[nxt],
					lp[rp[nxt]] = lp[nxt];
				else dir *= -1;
				cur = nxt;
				att[b]++;
				if(att[b] >= 4) break;
			}
			cout << b << ' ';
		}
		cout << '\n';
		return ;
		
	}
	if(10 <= C && C <= 12){
		
		vector <int> del;
		set <PII> st;
		map <int, int> att;
		for(int i = 0; i <= n + 1; i++)
			st.insert({x[i], i});
		
		while(q--){
			int b, sx, tim; cin >> b >> sx >> tim;
			int cur = sx, dir = 1;
			
			att.clear();
			for(int i : del)
				st.insert({x[i], i});
			del.clear();
			
			while(tim > 0){
				// cout << cur << ' ' << b << ' ' << tim << ' ' << dir << '\n';
				int nxt;
				if(dir == 1)
					nxt = st.lower_bound({cur, -INF}) -> second;
				else
					nxt = prev(st.upper_bound({cur, INF})) -> second;
				if(nxt <= 0 || nxt >= n + 1) break;
				int dis = abs(x[nxt] - cur);
				if(tim < dis) break;
				tim -= dis;
				cur = x[nxt];
				if(b >= a[nxt])
					b += a[nxt],
					st.erase({x[nxt], nxt}),
					del.push_back(nxt);
				else
					cur -= dir, tim--,
					dir *= -1;
				
				if(b >= 30){
					if(dir == 1){
						int pos = upper_bound(x + 1, x + 1 + n, x[nxt] + tim) - x - 1;
						if(pos >= n) pos = n;
						b += sum[pos] - sum[nxt];
					} else {
						int pos = lower_bound(x + 1, x + 1 + n, x[nxt] - tim) - x;
						if(pos <= 1) pos = 1;
						b += sum[nxt - 1] - sum[pos - 1];
					}
					break;
				}
				att[b]++;
				if(att[b] >= 4) break;
			}
			cout << b << ' ';
		}
		cout << '\n';
		return ;
		
	}
}

/*
0 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
7 499999999 2500000002
7 499999999 1000000000000000
8 499999999 1
8 499999999 2
8 499999999 1000
8 499999999 1001


18 18 13 13 13 13
*/

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T = 1;
	cin >> C;
	cin >> T;
	while(T--)
		solve();
	return 0;
}

// min lcm(a + x, b + x)

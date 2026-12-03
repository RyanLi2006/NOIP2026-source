#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;
const int INF = 0x7f7f7f7f7f7f7f7f;
int c, t, n, q;
int a[N], p[N], s[N];
int b, pos, tims;

void subtask1_to_9 () {
	while (q--) {
		cin >> b >> pos >> tims;
	
		bool dirct = true;
		int counter = 0, remain = n;
		int right = upper_bound(p, p + n + 2, pos) - p;
		int left = right - 1;
		
		while (counter <= tims && remain) {
			
			if (b < a[left] && b < a[right]) break;
			
			if (dirct) {
				while (true) {
					int dis = p[right] - pos;
					counter += dis;
					if (counter > tims) break;
					pos = p[right];
					
					if (b < a[right]) break;
					b += a[right];
					remain--;
					right++;
				}
			}
			else {
				while (true) {
					int dis = pos - p[left];
					counter += dis;
					if (counter > tims) break;
					pos = p[left];
					
					if (b < a[left]) break;
					b += a[left];
					remain--;
					left--;
				}
			}
			dirct = !dirct;
		}
		cout << b << ' ';
	}
}

signed main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) cin >> p[i];
		for (int i = 1; i <= n; ++i) s[i] = s[i-1] + a[i];
		a[0] = a[n+1] = INF;
		p[0] = -INF; p[n+1] = INF;
		
		subtask1_to_9();
		cout << "\n";
	}
	return 0;
}

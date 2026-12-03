#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 7, X = 20, INF = 1e18;
int c, T, n, Q, a[N], x[N], sum[N];
int lg[N], s1[X][N], s2[X][N];

int MX1(int l, int r){
	int LG = lg[r - l + 1];
	return max(s1[LG][l], s1[LG][r - (1 << LG) + 1]);
}

int MX2(int l, int r){
	int LG = lg[r - l + 1];
	return max(s2[LG][l], s2[LG][r - (1 << LG) + 1]);
}

void S(){
	cin >> n >> Q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	for(int i = n; i >= 1; i--){
		s1[0][i] = a[i] + sum[i];
		s2[0][i] = a[i] - sum[i - 1];
		for(int j = 1; i + (1 << j) - 1 <= n; j++){
			s1[j][i] = max(s1[j - 1][i], s1[j - 1][i + (1 << (j - 1))]);
			s2[j][i] = max(s2[j - 1][i], s2[j - 1][i + (1 << (j - 1))]);
		}
	}
	x[0] = -INF, x[n + 1] = INF;
	for(int h = 0; h < Q; h++){
		int b, y, z; cin >> z >> y >> b;
		int l = upper_bound(x + 1, x + 1 + n, y) - x;
		int r = l - 1, cnt = 0; bool flag = 1;
		while(true){
			if(flag){
				int p = r + 1, q = n, ans = n + 1;
				while(p <= q){
					int mid = (p + q) >> 1;
					if(MX2(r + 1, mid) > z - sum[l - 1]) ans = mid, q = mid - 1;
					else p = mid + 1;
				}
				if(b < x[ans] - y){
					r = max(r, (int)(upper_bound(x + 1, x + 1 + n, y + b) - x - 1));
					break;
				}
				if(ans == r + 1) ++cnt; else cnt = 0;
				if(cnt == 2) break;
				b -= x[ans] - y, r = ans - 1, y = x[ans], flag ^= 1;
			}else{
				int p = 1, q = l - 1, ans = 0;
				while(p <= q){
					int mid = (p + q) >> 1;
					if(MX1(mid, l - 1) > z + sum[r]) ans = mid, p = mid + 1;
					else q = mid - 1;
				}
				if(b < y - x[ans]){
					l = min(l, (int)(lower_bound(x + 1, x + 1 + n, y - b) - x));
					break;
				}
				if(ans == l - 1) ++cnt; else cnt = 0;
				if(cnt == 2) break;
				b -= y - x[ans], l = ans + 1, y = x[ans], flag ^= 1;
			}
		}
		cout << sum[r] - sum[l - 1] + z;
		if(h + 1 < Q) cout << ' ';
	}
	cout << '\n';
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for(int i = 2; i < N; i++) lg[i] = lg[i >> 1] + 1;
	cin >> c >> T; while(T--) S();
	return 0;
}

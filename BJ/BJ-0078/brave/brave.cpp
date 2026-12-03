#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 5e5 + 5, B = 20;
const ll INF = 2e18;

int c, T, n, q; ll w, p, t;
int lg2[MAXN];
ll a[MAXN], x[MAXN], cnt[MAXN];
ll s[MAXN], cp[MAXN], cs[MAXN];
ll stp[B][MAXN], sts[B][MAXN];
vector<int> clr;

void init(){
	lg2[1] = 0, lg2[2] = 1;
	for (int i=3; i<=n; i++) lg2[i] = lg2[i / 2] + 1;
	//for (int j=0; j<B; j++) for (int i=1; i<=n; i++) stp[j][i] = sts[j][i] = -INF;
	for (int i=1; i<=n; i++) stp[0][i] = cp[i], sts[0][i] = cs[i];
	for (int j=1; j<B; j++){
		for (int i=1; i+(1<<j)-1<=n; i++){
			stp[j][i] = max(stp[j - 1][i], stp[j - 1][i + (1 << (j - 1))]);
			sts[j][i] = max(sts[j - 1][i], sts[j - 1][i + (1 << (j - 1))]);
		}
	}
}

ll qup(int l, int r){
	int len = lg2[r - l + 1];
	return max(stp[len][l], stp[len][r - (1 << len) + 1]);
}

ll qus(int l, int r){
	int len = lg2[r - l + 1];
	return max(sts[len][l], sts[len][r - (1 << len) + 1]);
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--){
		cin >> n >> q;
		for (int i=1; i<=n; i++) cin >> a[i];
		for (int i=1; i<=n; i++) cin >> x[i];
		for (int i=1; i<=n; i++) s[i] = s[i - 1] + a[i];
		for (int i=1; i<=n; i++) cp[i] = a[i] - s[i - 1];
		for (int i=1; i<=n; i++) cs[i] = a[i] - (s[n] - s[i]); init();
		for (int i=1; i<=q; i++){
			cin >> w >> p >> t; ll tc = 0; int dir = 1, L, R;
			int l = 1, r = n, res = 0;
			while (l <= r){
				int mid = (l + r) / 2;
				if (x[mid] > p) res = mid, r = mid - 1;
				else l = mid + 1;
			}
			if (res == 0 || (x[res] - p) > t){ cout << w << " "; continue; }
			tc += x[res] - p, p = res;
			if (w >= a[p]) w += a[p], L = p, R = p;
			else{
				if (p == 1 || (tc + x[p] - x[p - 1]) > t){ cout << w << " "; continue; }
				tc += x[p] - x[p - 1], p--, dir = 0;
				if (w >= a[p]) w += a[p], L = p, R = p;
				else{ cout << w << " "; continue; }
			}
			//cerr << w << " " << tc << " " << p << " " << L << " " << R << "\n";
			while (true){
				if (dir == 1){
					int ls = R + 1, rs = n, res = R;
					while (ls <= rs){
						int mid = (ls + rs) / 2;
						ll o = qup(R + 1, mid) + s[R];
						if (tc + x[mid] - x[R] <= t && w >= o) res = mid, ls = mid + 1;
						else rs = mid - 1;
					}
					w += s[res] - s[R], tc += x[res] - x[R];
					R = res;
					if (R == n) break;
					if (tc + x[R + 1] - x[R] > t) break;
					tc += x[R + 1] - x[R];
					if (tc + x[R + 1] - x[L] > t) break;
					tc += x[R + 1] - x[L], dir = 0;
					cnt[R]++;
					if (cnt[R] >= 2) break;
					clr.push_back(R);
					continue;
				}
				int ls = 1, rs = L - 1, res = L;
				while (ls <= rs){
					int mid = (ls + rs) / 2;
					ll o = qus(mid, L - 1) + (s[n] - s[L - 1]);
					//cerr << qus(mid, L - 1) << (s[n] - s[L - 1]) << "\n";
					if (tc + x[L] - x[mid] <= t && w >= o) res = mid, rs = mid - 1;
					else ls = mid + 1;
				}
				w += s[L - 1] - s[res - 1], tc += x[L] - x[res];
				L = res;
				if (L == 1) break;
				if (tc + x[L] - x[L - 1] > t) break;
				tc += x[L] - x[L - 1];
				if (tc + x[R] - x[L - 1] > t) break;
				tc += x[R] - x[L - 1], dir = 1;
				cnt[L]++;
				if (cnt[L] >= 2) break;
				clr.push_back(L);
				continue;
			}
			cout << w << " ";
			for (int i=0; i<clr.size(); i++) cnt[clr[i]] = 0;
			clr.clear();
		}
		cout << "\n";
	}
	return 0;
}

/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
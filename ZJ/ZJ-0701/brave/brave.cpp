#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 5e5 + 10;
const int inf = 1e12;

int n,q;
int a[N],s[N],x[N],Lg[N];
int st1[22][N],st2[22][N];

int ask1 (int l,int r){
	int x = Lg[r - l + 1];
	return max(st1[x][l],st1[x][r - (1 << x) + 1]);
}
int ask2 (int l,int r){
	int x = Lg[r - l + 1];
	return min(st2[x][l],st2[x][r - (1 << x) + 1]);
}
void solve(){
	cin >> n >> q;
	for (int i = 0 ; i <= n + 5 ; i++) a[i] = s[i] = x[i] = Lg[i] = st1[0][i] = st2[0][i] = 0;
	a[0] = a[n + 1] = -inf;
	for (int i = 2 ; i <= n ; i++) Lg[i] = Lg[i >> 1] + 1;
	for (int i = 1 ; i <= n ; i++) cin >> a[i],s[i] = s[i - 1] + a[i];
	for (int i = 1 ; i <= n ; i++) cin >> x[i];
	for (int i = 1 ; i <= n ; i++) st1[0][i] = s[i] + a[i],st2[0][i] = s[i - 1] - a[i];
	for (int j = 1 ; j <= 19 ; j++)
		for (int i = 1 ; i <= n - (1 << j) + 1 ; i++)
			st1[j][i] = max(st1[j - 1][i],st1[j - 1][i + (1 << (j - 1))]);
	for (int j = 1 ; j <= 19 ; j++)
		for (int i = 1 ; i <= n - (1 << j) + 1 ; i++)
			st2[j][i] = min(st2[j - 1][i],st2[j - 1][i + (1 << (j - 1))]);
	while (q--){
		int b,y,t;
		cin >> b >> y >> t;
		int L = 1,R = n,pos = 0,res = 0;
		while (L <= R){
			int mid = (L + R) >> 1;
			if (x[mid] < y) pos = mid,L = mid + 1;
			else R = mid - 1;
		}
		int l = pos + 1,r = pos,way = 1,flag = 0,now = y;
		while (t >= 0){
			if (b + s[r] - s[l - 1] < min(a[l - 1],a[r + 1])) break;
			if (way){
				if (r == n) break;
				int L = r + 1,R = n,res = r;
				while (L <= R){
					int mid = (L + R) >> 1;
					if (ask2(r + 1,mid) >= s[l - 1] - b && x[mid] - now <= t) res = mid,L = mid + 1;
					else R = mid - 1;
				}
				if (res == r){
					if (flag) break;
					else{
						flag = 1;
						if (l > r) t -= (x[l] - now),now = x[l];
						else t -= (x[r] - now),now = x[r];
					}
				}else{
					r = res;
					if (r == n) break;
					t -= (x[r + 1] - now);
					now = x[r + 1];
					flag = 0;
				}
				way = 0;
			}else{
				if (l == 1) break;
				int L = 1,R = l - 1,res = l;
				while (L <= R){
					int mid = (L + R) >> 1;
					if (s[r] + b >= ask1(mid,l - 1) && now - x[mid] <= t) res = mid,R = mid - 1;
					else L = mid + 1;
				}
				if (res == l){
					if (flag) break;
					else{
						flag = 1;
						if (l > r) t -= (x[r] - now),now = x[r];
						else t -= (x[l] - now),now = x[l];
					}
				}else{
					l = res;
					if (l == 1) break;
					t -= (now - x[l - 1]);
					now = x[l - 1];
					flag = 0;
				}
				way = 1;
			}
		}
		cout << b + s[r] - s[l - 1] << ' ';
	}
	cout << endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	//auto st = clock();
	int cid,T = 1; cin >> cid >> T;
	while (T--) solve();
	//auto ed = clock();
	//cout << fixed << setprecision(4) << 1000.0 * (ed - st) / CLOCKS_PER_SEC << endl;
	return 0;
}
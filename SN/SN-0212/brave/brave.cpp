//SN-0212 李晋东 西安市高新一中初级中学 
#include <bits/stdc++.h>
#define int long long
#define ANS cout << b << (p < q ? " " : ""); continue; 
using namespace std;
const int N = 5e5 + 5, INF = 1e18;
int n, q, a[N], x[N];
void solve_brute(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int p = 1; p <= q; p++){
		int b, y, t;
		cin >> b >> y >> t;
		int pos = upper_bound(x + 1, x + n + 1, y) - x, fx = 1;
		if(pos > n) { ANS; }
		int l, r;
		if(b >= a[pos]){
			if(t - (x[pos] - y) < 0) { ANS; }
			t -= x[pos] - y;
			l = r = pos;
			b += a[pos];
		}else{
			if(pos - 1 == 0) { ANS; }
			if(t - (x[pos] - y) - (x[pos] - x[pos - 1]) < 0) { ANS; }
			if(b < a[pos - 1]) { ANS; }
			t -= (x[pos] - y) + (x[pos] - x[pos - 1]);
//			cout << x[pos] << " " << y << " " << x[pos - 1] << " " << t << "\n";
			l = r = pos - 1;
			b += a[pos - 1];
			fx = 0;
			pos--;
		}
		int cnt = 0;
		while(t >= 0){
//			cout << l << " " << r << " " << t << "\n";
			if(fx){
				if(r == n) break;
				int npos = r + 1;
				if(x[npos] - x[pos] > t) break;
				if(b < a[npos]){
					t -= x[npos] - x[pos];
					pos = npos;
					fx ^= 1;
					if(cnt) break;
					cnt++;
				}else{
					t -= x[npos] - x[pos];
					r = pos = npos;
					b += a[pos];
					cnt = 0;
				}
			}else{
				if(l == 1) break;
				int npos = l - 1;
				if(x[pos] - x[npos] > t) break;
				if(b < a[npos]){
					t -= x[pos] - x[npos];
					pos = npos;
					fx ^= 1;
					if(cnt) break;
					cnt++;
				}else{
					t -= x[pos] - x[npos];
					l = pos = npos;
					b += a[pos];
					cnt = 0;
				}
			}
		}
		cout << b;
		if(p < q) cout << " ";
	}
	cout << "\n";
}
struct Node
{
	int b, y, t, id;
} s[N], cs[N];
bool cmp(Node a, Node b) { return a.b < b.b; }
int ans[N], pre[N], id[N];
void solve_C(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int i = 1; i <= q; i++) cin >> s[i].b >> s[i].y >> s[i].t, s[i].id = i, ans[i] = 0, cs[i] = s[i];
	sort(s + 1, s + q + 1, cmp);
	for(int i = 1; i <= q; i++) id[s[i].id] = i;
	int sum = 0;
	for(int i = 1, j = 0; i <= q; i++){
		sum += s[i].b - s[i - 1].b;
		while(j < n && sum >= a[j + 1]) j++, sum += a[j];
		ans[s[i].id] = j;
	}
	for(int i = 1; i <= q; i++){
		if(ans[i] == 0){
			cout << s[id[i]].b;
			if(i < q) cout << " ";
			continue;
		}
		if(x[ans[i]] - s[id[i]].y > s[id[i]].t){
			int l = 1, r = n, pos = 0;
			while(l <= r){
				int mid = l + r >> 1;
				if(x[mid] - s[id[i]].y <= s[id[i]].t){
					pos = mid;
					l = mid + 1;
				}else{
					r = mid - 1;
				}
			}
			cout << pre[pos] + s[id[i]].b;
		}else{
			cout << pre[ans[i]] + s[id[i]].b; 
		}
		if(i < q) cout << " ";
	}
	cout << "\n";
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		if(c >= 15 && c <= 17) solve_C();
		else solve_brute();
	}
	return 0;
}
/*
0 1
6 4
5 1 8 5 7 1
-5 -2 1 4 7 9
6 -10 10
11 -100 100
100 -6 1
1 -6 100

*/

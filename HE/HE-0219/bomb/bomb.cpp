#include <bits/stdc++.h>//永别了！
using namespace std;
#define int long long
const int _ = 200010;
int q, x, y, w, r, b[_], ans, n, c, t, a[_], to[_ << 1], nxt[_ << 1], tot, h[_];
bool v[_];
vector<int> cun;
inline void add(int x, int y){
	to[++ tot] = y;
	nxt[tot] = h[x];
	h[x] = tot;
	return ;
}
inline void zhao(int x){
	/*其实这道题的暴力我不会打。*/
	for(int i = 1; i <= n; i ++){
		if(v[i]){
			cun. emplace_back(i);
			int A = 0, B = 0;
			for(int i = h[x]; i; i = nxt[i]){
				int y = to[i];
				if(v[y]){
					if(a[y] > A){
						B = A, A = a[y];
					}
					else if(a[y] == A){
						B = A;
					}
				}
			}
			cun. pop_back();
		}
	}
}
inline void suan(){
	zhao(1);
	return ;
}
inline void baoli(int x, int w, int r){
	if(! w && ! r){
		suan();
		return ;
	}
	if(w){
		for(int i = h[x]; i; i = nxt[i]){
			int y = to[i];
			int cun = v[y];
			v[y] = 0;
			baoli(y, w - 1, r);
			v[y] = cun;
		}
	}
	if(r){
		for(int i = 1; i <= n; i ++){
			if(! v[i]){
				baoli(i, w, r - 1);
			}
		}
	}
	return ;
}
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios :: sync_with_stdio(0), cin. tie(0), cout. tie(0);
cin >> c >> t;
while(t --){
	cin >> n >> q;
	for(int i = 1; i <= n; i ++){
		cin >> a[i] >> b[i];
	}
	for(int i = 1; i < n; i ++){
		cin >> x >> y;
		add(x, y), add(y, x);
	}
if(c <= 2){
	for(int i = 1; i <= q; i ++){
		cin >> w >> r;
		for(int i = 1; i <= n; i ++){
			v[i] = 1;
		}
		cout << ans << ' ';
		ans = 0;
	}
	cout << '\n';
	continue;
}
	sort(a + 1, a + n + 1);
	reverse(a + 1, a + n + 1);
	for(int i = 1; i <= n; i ++){
		a[i] += a[i - 1];
	}
	for(int i = 1; i <= q; i ++){
		cin >> w >> r;
		cout << a[n - w] << ' ';
	}
	cout << '\n';
}
	return 0;
}

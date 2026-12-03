#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#define int long long
using namespace std;
void solve1(){
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 1), x(n + 1);
	map<int, int> mp;
	vector<bool> vis(n + 1, false);
	for(int i = 1;i <= n;i++) cin >> a[i];
	for(int i = 1;i <= n;i++) {cin >> x[i];mp[x[i]] = i;}
	for(int i = 1;i <= q;i++){
		int b, y, r;
		cin >> b >> y >> r;
		for(int d = 1;r--;){
			y += d;
			int m = mp[y];
			if(m && !vis[m]){
				if(b >= a[m]){
					b += a[m], vis[m] = true;
				} else {
					d = -d;
				}
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
	return ;
}
void solve2(){
	int n,q;
	cin >> n >> q;
	vector<int> a(n + 1), x(n + 1), pre(n + 1), premx(n + 1);
	// vector<pair<int, int>> dif(n + 1);
	for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) {cin >> x[i];}
	for(int i = 1;i <= n;i++){
		// dif[i] = {a[i] - pre[i - 1], i};
		premx[i] = max(premx[i - 1], a[i] - pre[i - 1]);
		pre[i] = pre[i - 1] + a[i];
	}
	// sort(dif.begin() + 1, dif.end());
	for(;q--;){
		int b, y, r;
		cin >> b >> y >> r;
		int pos = upper_bound(premx.begin() + 1, premx.end(), b) - premx.begin();
		if(pos - 1 != 0 && x[pos - 1] > y + r){
				pos = upper_bound(x.begin() + 1, x.end(), y + r) - x.begin();
				cout << b+ pre[pos - 1] << ' ';
			}
			else{cout << b + pre[pos - 1] << ' ';
			}
		
	}
	cout << '\n';
	return ;
}
struct Qu{
	int b, y, r;
};
void solve3(){
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 1), x(n + 1);
	vector<Qu> qu(q + 1);
        // vector<pair<int, int>> dif(n + 1);
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) {cin >> x[i];}
	for(int i = 1;i <= q;i++){
		cin >> qu[i].b >> qu[i].y >> qu[i].r;
	}
	int L = lower_bound(x.begin(), x.end(), qu[1].y) - x.begin() - 1;
	int R = L + 1;
       	int cnt = 0;
}	
void solve4(){
	int n, q;
        cin >> n >> q;
        vector<int> a(n + 5), x(n + 5), suf(n + 5), pre(n + 5);
        vector<Qu> qu(q + 1);
        // vector<pair<int, int>> dif(n + 1);
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) {cin >> x[i];}
	for(int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i];
	for(int i = n;i <= 1;i--) suf[i] = suf[i + 1] + a[i];
	for(int i = 1;i <= q;i++){
		int b, y, r;
		cin >> b >> y >> r;
                int pos = lower_bound(x.begin() + 1, x.begin() + n + 1, y) - x.begin();
		int R = pos, L = pos - 1;
		int cnt = b, tot = r, op = 1;
		for(;cnt < 30 && tot > 0;){
			if(op){
				if(a[R] > cnt){
					op = 0, tot -= x[R] - x[L];
				} else {
					if(R + 1 > n){
						tot = 0;
						break;
					}
					cnt += a[R], tot -= x[R + 1] - x[R];
					R ++;
				}
			} else {
				if(a[L] > cnt){
					op = 1, tot -= x[R] - x[L];
				} else {
					if(L - 1 < 1){
						tot = 0;
						break;
					}
					cnt += a[R], tot -= x[L] - x[L - 1];
					L --;
				}
			}
			if(cnt < a[L] && cnt < a[R]) {tot = 0;break;}
		}
		if(tot != 0){
			if(op){
				int pos = upper_bound(x.begin() + 1, x.begin() + n + 1, x[R] + tot) - x.begin() - 1;
				cnt += suf[R] - suf[pos + 1];
			} else {
				int pos = lower_bound(x.begin() + 1, x.begin() + n + 1, x[L] - tot) - x.begin();
				cnt += pre[L] - pre[pos - 1];
			}
		}
		cout << cnt << ' ';
	}
	cout << '\n';
	return ;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	if(c == 0 || c == 1 || c == 2 || (c >= 4 && c <= 6)){
		while(t--) solve1();
	} else if((c >= 15 && c <= 17)){
		while(t--) solve2();
	} else if(c == 3 || (c >= 10 && c <= 12)){
		while(t--) solve4();
	}
	return 0;
}

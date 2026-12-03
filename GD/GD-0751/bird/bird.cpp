#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010, M = 1000000007;
int a[N], ans;
map<string, bool> ma;
void dfs(int n, int p, string s) {
	ma[s] = 1;
	int sum = 0;
	for(int i = 0;i < n;i ++) sum += (int)(s[i] - '0');
	int shu = 1;
	for(int i = 1;i <= sum;i ++) {
		shu *= p;
		shu %= M;
	} ans += shu;
	ans %= M;
	for(int i = 0;i < n;i ++) {
		for(int l = 0;l <= i;l ++) {
			for(int r = i;r < n;r ++) {
				string t = "";
				for(int j = 0;j < n;j ++) {
				//	cout <<s << " " << j << endl;
				
					if(l <= j && j <= r) {
						t += (char)(i + '1');
						continue;
					}	t += s[j];
				} 
				//cout << s << " " << t << endl;
				if(ma[t]) continue;
				dfs(n, p, t);
			}
		}
	}
	return;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int c, T; cin >> c >> T;
	while(T --) {
		int n, p; cin >> n >> p;
		for(int i = 1;i <= n;i ++) cin >> a[i];
		string s = "";
		for(int i = 1;i <= n;i ++) {
			char c = '0' + a[i];
			s += c;
		} 
		dfs(n, p, s);
		cout <<ans %M<< endl;
		ma.clear();
		ans = 0;
	} 
	return 0;
} 

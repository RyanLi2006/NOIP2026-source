#include <bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int a[11];
map<vector<int>,int> ma;
queue<vector<int> > q;
int kasumi(int a,int b){
	int res = 1;
	while (b){
		if (b & 1){
			res *= a;
			res %= mod;
		}
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--){
		int n,p;
		cin >> n >> p;
		for (int i = 1;i <= n;i++){
			cin >> a[i];
		}
		if (n <= 6){
			vector<int> bb(n);
			for (int i = 0;i < n;i++){
				bb[i] = a[i + 1];
			}
			q.push(bb);
			int ans = 0;
			ma[bb]++;
			while (!q.empty()){
				vector<int> cur = q.front();
				int cnt = 0;
				for (int i = 0;i < n;i++){
					cnt += cur[i];
				}
				ans += kasumi(p,cnt);
				q.pop();
				for (int i = 1;i <= n;i++){
					for(int j = i;j <= n;j++){
						vector<int> aa = cur;
						for (int k = i;k <= j;k++){
							for (int l = i;l <= j;l++){
								aa[l - 1] = k;
							}
							if (!ma[aa]){
								q.push(aa);
								ma[aa]++;
							}
						}
					}
				}
			}
			cout << ans << "\n";
		}
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int M = 1000000007;
int a[5005], sum[5005];
map<string, bool> m;
int ksm(int e, int f){
	if(f == 0)
		return 1;
	int ans = 1;
	while(f){
		if(f & 1)
			ans = (ans * e) % M;
		e = e * e % M;
		f = f >> 1;
	}
	return ans;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	int n, q;
	while(t--){
		memset(a, 0, sizeof(0));
		cin >> n >> q;
		string s;
		for(int i = 1; i <= n; i++){
			cin >> a[i]; 
			sum[i] = sum[i - 1] + a[i];
			char c = a[i] + '0';
			s += c;
		}
		int ans = ksm(q, sum[n]);
		m[s] = true;
		for(int i = 1; i <= n; i++){
			for(int j = i; j <= n; j++){
				for(int k = i; k <= j; k++){
//					string now1 = s, now2 = s;
//					now.substr(0, i - 1);
//					now2.substr(j + 1, s.size() - 1);
//					for(int l = 1; i + l <= j; l++)
//						now += ''
					int num = sum[i - 1] + sum[n] - sum[j + 1] + k * (j - i + 1);
					ans += ksm(q, num);
				}
			}
		}
		cout << ans << '\n';
	}
	return 0;
}

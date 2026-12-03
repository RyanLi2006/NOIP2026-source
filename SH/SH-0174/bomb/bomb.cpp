#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e5+5, INF = 0x3f3f3f3f;
ll a[N], b[N], bb[N][3];
int w, r, n, c, t, Q;
ll f[N][5], ans, q[N][5];

void sol_17_18(){
	ans = INF;
	for(int i = 1; i+w <= n; i++){
		ll f_lft = min(f[i-1][1], f[i-1][3]);
		ll f_rgt = min(f[i+w+1][2], f[i+w+1][4]);
		ans = min(ans, f_lft+f_rgt);
	}
	cout << ans << " ";
	return;
}

void sol_1_2(){
//	if()
	return;
}

int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> Q;
		for(int i = 1; i <= n; i++){
			cin >> a[i] >> b[i];
			bb[i][1] = max(bb[i-1][1], b[i]);
		}
		for(int i = n; i >= 1; i--){
			bb[i][2] = max(bb[i+1][2], b[i]);
		}
		int u, v;
		for(int i = 1; i <= n; i++){
			cin >> u >> v;
			add(u, v);
		}
		if(c == 17 || c == 18){
			for(int i = 1; i <= n; i++){
				q[i][1] = min(b[i], q[i-1][1]+a[i]);
				f[i][1] = max(f[i-1][1], q[i][1]);
				for(int j = i; j >= 1; j--){
					q[j][3] = min(q[j+1][3]+a[j], b[j]);
					f[i][3] = max(f[i][3], q[j][3]);
					if(f[i][3] >= bb[j][1]){
						break;
					}
				}
			}
			for(int i = n; i >= 1; i--){
				q[i][2] = min(b[i], q[i+1][2]+a[i]);
				f[i][2] = max(f[i-1][2], q[i][2]);
				for(int j = i; j <= n; j++){
					q[j][4] = min(q[j-1][4]+a[j], b[j]);
					f[i][4] = max(f[i][4], q[j][4]);
					if(f[i][4] >= bb[j][2]){
						break;
					}
				}
			}
//			for(int i = 1; i <= n; i++){
//				for(int j = 1; j <= 4; j++){
//					cout << f[i][j] << " ";
//				}
//				cout << "\n";
//			}
		}
		while(Q--){
			cin >> w >> r;
			if(c == 17 || c == 18){
				sol_17_18();
			}
			if(c <= 2){
				sol_1_2();
			}
		}
		cout << "\n";
	}
	return 0;
}

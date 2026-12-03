#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005 + 5,mod = 1e9 + 7;
int C,T,n,p,a[N],pl[N],pw[N],ans,used[N];
void dfs(int x,int sum){
	if (x > n){
		for (int i = 1;i <= n;i++) used[i] = 1;
		for (int i = 1;i <= n;i++){
//			cout<<i<<endl;
			int v = pl[i];
			if (v == i) continue;
			int ff = 1;
			for (int j = min(i,v);j <= max(i,v);j++){
				if (i == pl[j]){
					if (v == a[i] && a[j] == i) used[j] = 0;
					else return ;
				} 
			}
		}
		for (int i = 1;i <= n;i++){
			if (used[i]) continue;
			for (int j = 1;j <= n;j++){
				if (pl[j] == i && a[j] != i) return ;
			}
		}
		for (int i = 1;i <= n;i++){
			for (int j = i + 1;j <= n;j++){
				if (!used[i] || !used[j]) continue;
				bool ff1 = 0,ff2 = 0;
				for (int k = 1;k < i;k++) if (pl[k] == j && a[k] != j) ff1 = 1;
				for (int k = j + 1;k <= n;k++) if (pl[k] == i && a[k] != j) ff2 = 1;
				if (ff1 && ff2) return ;
			}
		}
//		for (int i = 1;i <= n;i++){
////			cout<<i<<endl;
//			int v = pl[i];
//			if (v == i) continue;
//			int ff = used[i];
//			for (int j = min(i,v);j <= max(i,v);j++){
//				if (i == pl[j]) ff = 0;
//			}
//			if (ff) continue;
//			used[i] = 0;
//			if (v == a[i]){
//				bool flg = 1;
//				for (int j = 1;j <= n;j++){
////					cout << j <<  " " << pl[j] << endl;
//					if (pl[j] == i){
//						if (a[j] == i) used[j] = 0;
//						else flg = 0;
//					} 
//				}
//				if (flg) continue;
//			}
//			return ;
//		}
//		for (int i = 1;i <= n;i++) cout << pl[i] << ' '; cout << '\n';
		ans = (ans + pw[sum]) % mod; 
		return ;
	}
	for (int i = min(1ll,a[x]);i <= n;i++){
		pl[x] = i;
		dfs(x + 1,sum + i);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while (T--){
		cin >> n >> p;
		for (int i = 1;i <= n;i++) cin >> a[i];
		pw[0] = 1;
		for (int i = 1;i <= n * n;i++) pw[i] = pw[i-1] * p % mod;
		ans = 0;
		dfs(1,0);
		cout << ans % mod << '\n';
	}
	return 0;
}

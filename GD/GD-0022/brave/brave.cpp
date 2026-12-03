#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+7;
int c, T;
int n, q;
int a[N], pos[N], sum[N];
int fro[N], bac[N];
int query(int x, int y){
	return sum[y]-sum[x-1];
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	for(int w = 1; w <= T; w++){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i-1]+a[i];
		for(int i = 1; i <= n; i++) cin >> pos[i];
//		if(w == 950){
//			cout << "0 1\n";
//			cout << n << ' ' << q << '\n';
//			for(int i = 1; i <= n; i++) cout << a[i] << ' ';
//			cout << '\n';
//			for(int i = 1; i <= n; i++) cout << pos[i] << ' ';
//			cout << '\n';
//		}
		fro[1] = 0, bac[n] = n+1;
//		cout << "0 ";
		for(int i = 2; i <= n; i++){
			fro[i] = i-1;
			while(fro[i] && query(fro[i]+1, i)+a[i] >= a[fro[i]]) fro[i] = fro[fro[i]];
//			cout << fro[i] << ' ';
		}
//		cout << "\n inf ";
		for(int i = n-1; i; i--){
			bac[i] = i+1;
			while(bac[i] <= n && query(i, bac[i]-1)+a[i] >= a[bac[i]]) bac[i] = bac[bac[i]];
//			cout << bac[i] << ' ';
		}
//		cout << '\n';
		while(q--){
			int b, x, t;//攻击力，出发点，时长 
			cin >> b >> x >> t;
//			if(w == 950) cout << b << ' ' << x << ' ' << t << '\n';
			int l = lower_bound(pos+1, pos+n+1, x)-pos-1;
			int r = l+1, lst = -1, rst = -1;
			bool fac = true;//1正0负 
			t -= pos[r]-x;
			while(t >= 0){
//				cout << l << ' ' << r << ' '<< fac << ' ' << t << "%%\n";
				if(fac){
					if(r > n) break;
					while(r <= n && b+query(l+1, r-1) >= a[r]){
						t -= pos[bac[r]]-pos[r];
						r = bac[r];
//						cout << "re" << t << ' ' << r << '\n';
						if(t < 0) break;
					}
					if(t < 0 || r > n){
						r = upper_bound(pos+1, pos+n+1, pos[r]+t)-pos;
						break;
					}
					if(rst == r) break;
					rst = r;
				}else{
					if(l < 1) break;
					while(l && b+query(l+1, r-1) >= a[l]){
						t -= pos[l]-pos[fro[l]];
						l = fro[l];
						if(t < 0) break;
					}
					if(t < 0 || l < 1){
						l = lower_bound(pos+1, pos+n+1, pos[l]-t)-pos-1;
						break;
					}
					if(lst == l) break;
					lst = l;
				}
				t -= pos[r]-pos[l];
				fac = !fac;
			}
			cout << b+query(l+1, r-1);
			if(q) cout << ' ';
//			cout << l << "??" << r << '\n';
		}
		cout << '\n';
	}
	return 0;
} 
/*
正在比较文件 brave.out 和 BRAVE10.ANS
FC: 找不到差异


--------------------------------
Process exited after 231.7 seconds with return value 0
请按任意键继续. . .
*/

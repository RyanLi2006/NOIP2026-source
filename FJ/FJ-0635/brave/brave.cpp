#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 10;
int a[N], id[N];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t --){
		int n, tq;
		cin >> n >> tq;
		for(int i = 1; i <= n; i ++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i ++){
			cin >> id[i];
		}
		while(tq --){
//			memset(vis, 0, sizeof vis);
			int b, y;
			ll r;
			cin >> b >> y >> r;
			int j = n + 1;
			for(int i = 1; i <= n; i ++){
				if(id[i] > y){
					j = i;
					break;
				}
			}
			bool fangx = 1;
//			int qj = 1;
			int cnt = n;
			int f[2] = {j - 1, j};
			if(f[0] <= 0) f[0] = -1;
			if(f[1] > n){
				cout << b << ' ';
				break;
			}
			while(f[fangx] != -1 && r){
				int nt = f[fangx];
				int jl = abs(id[nt] - y);
				if(r < jl) break;
				r -= jl;
				j = nt;
				if(a[nt] <= b){
					if(fangx){
						f[1] += 1;
					}
					else f[0] -= 1;
					b += a[nt];
				}
				else{
					if(fangx) fangx = 0;
					else fangx = 1;
				}
				y = id[j];
				if(f[0] <= 0) f[0] = -1;
				if(f[1] > n) f[1] = -1;
				int lf = f[0], ri = f[1];
				if(lf != -1 && ri != -1 && a[lf] > b && a[ri] > b) break;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}

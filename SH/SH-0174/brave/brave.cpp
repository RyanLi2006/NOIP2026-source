#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5+5, INF = 0x3f3f3f3f;
int c, t, n, q;
ll x[N], s[N], cntq, cntn;
ll a[N], b, y, r, f[N];

void sol_15_17(){
	int L = upper_bound(f+1, f+n+1, b)-f-1;
//	cout << L << " L\n";
	int qwq = upper_bound(x+1, x+L+1, y+r)-x;
	qwq--;
//	cout << qwq << " qwq\n";
	cout << s[qwq]+b << " ";
	return;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
//		cntn += n;
//		cntq += q;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			s[i] = s[i-1]+a[i];
			f[i] = max(f[i-1], a[i]-s[i-1]);
//			cout << f[i] << " ";
		}
//		cout << "\n";
		for(int i = 1; i <= n; i++){
			cin >> x[i];
		}
		x[0] = -INF;
		x[n+1] = INF;
		while(q--){
			cin >> b >> y >> r;
			if(c >= 15 && c <= 17){
				sol_15_17();
				continue;
			}
			if(c <= 14){
				int L, R;
				bool sd = 1;//ÃæÏòÕý 
				L = lower_bound(x+1, x+n+1, y)-x-1;
				R = L+1;
//				cout << L << " " << R << " L R\n";
				while(r >= 0){
					if(sd){
						r -= x[R]-y;
						y = x[R];
						if(r < 0) break;
						if(b < a[R]){
							sd = 0;
						}else{
							b += a[R];
							R++;
						}
					}else{
						r -= y-x[L];
						y = x[L];
						if(r < 0) break;
						if(b < a[L]){
							sd = 1;
						}else{
							b += a[L];
							L--;
						}
					}
					if(a[L] > b && a[R] > b){
						break;
					}
					if((L < 1 && sd == 0) || R > n){
						break;
					}
				}
				cout << b << " ";
			}
			continue;
		}
		cout << "\n";
	}
//	cout << cntq << " " << cntn << "\n";
	return 0;
}

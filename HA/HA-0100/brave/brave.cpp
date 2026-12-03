#include<bits/stdc++.h>
//#include<bits/extc++.h>
#define int long long
#define endl '\n'
#define pii pair<int,int>
#define rep(i, j, k) for(int i = j; i <= k; i++)
#define per(i, j, k) for(int i = j; i >= k; i--)
using namespace std;
namespace Callisto{
	const int N = 5e5+10, INF = 0x3f3f3f3f3f3f3f3f, mod = 1e9+7;
	int C, T, n, q, a[N], dis[N];
	
	signed main(){
		ios::sync_with_stdio(false);
		cin.tie(0), cout.tie(0);
		freopen("brave.in", "r", stdin);
		freopen("brave.out", "w", stdout);
		cin >> C >> T;
		while(T--){
			cin >> n >> q;
			rep(i, 1, n){
				cin >> a[i];
			} 
			rep(i, 1, n){
				cin >> dis[i];
			}
			while(q--){
				int att, st, tim;
				cin >> att >> st >> tim;
				int p = lower_bound(dis+1, dis+1+n, st)-dis;
				int pp = p;
				tim -= dis[p]-st;
				if(tim < 0 || p > n){
					cout << att << ' ';
					continue;
				}
				for(int i = p; i <= n+1; i++){
					if(i == n+1){
						p = i;
						break;
					}
					tim -= dis[i]-dis[p];
					if(tim < 0) break;
					p = i;
					if(att < a[i]){
						break;
					} 
					att += a[i];
				}
				if(tim <= 0 || p > n){
					cout << att << ' ';
					continue;
				}
				int ppp = p;
				tim -= dis[p]-dis[pp-1];
				p = pp-1;
				pp = ppp;
				if(tim < 0 || p < 1){
					cout << att << ' ';
					continue;
				}
				for(int i = p; i >= 0; i--){
					if(i == 0){
						p = i;
						break;
					}
					tim -= dis[p]-dis[i];
					if(tim < 0) break;
					p = i;
					if(att < a[i]){
						break;
					} 
					att += a[i];
				}
				while(1){
					if(tim <= 0 || p < 1){
						break;
					}
					ppp = p;
					tim -= dis[pp]-dis[p];
					p = pp;
					pp = ppp;
					if(tim < 0 || p > n){
						break;
					}
					if(att < a[p]){
						break;
					}
					for(int i = p; i <= n+1; i++){
						if(i == n+1){
							p = i;
							break;
						}
						tim -= dis[i]-dis[p];
						if(tim < 0) break;
						p = i;
						if(att < a[i]){
							break;
						} 
						att += a[i];
					}
					if(tim <= 0 || p > n){
						break;
					}
					ppp = p;
					tim -= (dis[p]-dis[pp]);
					p = pp;
					pp = ppp;
					if(tim < 0 || p < 1){
						break;
					}
					if(att < a[p]) break;
					for(int i = p; i >= 0; i--){
						if(i == 0){
							p = i;
							break;
						}
						tim -= dis[p]-dis[i];
						if(tim < 0) break;
						p = i;
						if(att < a[i]){
							break;
						} 
						att += a[i];
					}
				}
				cout << att << ' ';
			}
			cout << endl;
			rep(i, 1, n){
				dis[i] = 0;
			}
		}
		return 0;
	}
}

signed main(){
	return Callisto::main();
}


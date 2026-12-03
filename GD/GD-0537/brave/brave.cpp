#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 5e5 + 10;
int c, t, n, q, a[N], x[N];
int b[N], y[N], r[N];
int vis[N];
map<int, int> mp;
bool okk(){
	for(int i = 1;i <= q;i++){
		if(r[i] > 1000) return 0;
	}
	return 1;
}
void solv1(int res){
	int dirc = 1;
	for(int i = 1;i <= r[res];i++){
		y[res] = y[res] + dirc;
		if(mp[y[res]] != 0){
			int gett = mp[y[res]];
			if(b[res] >= gett){
				b[res] += gett;
				mp.erase(y[res]);
			}	
			else{
				dirc *= (-1);
			}
		}
	} 
	cout << b[res] << " ";
}

void solve(){
	cin >> n >> q; mp.clear();
	for(int i = 1;i <= n;i++) cin >> a[i];
	for(int i = 1;i <= n;i++) cin >> x[i];
	for(int i = 1;i <= q;i++){
		cin >> b[i] >> y[i] >> r[i];
	}
	if(okk()){
		for(int i = 1;i <= q;i++){
			mp.clear();
			for(int j = 1;j <= n;j++) mp[x[j]] = a[j];
			solv1(i);
		}
		cout << endl;
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}

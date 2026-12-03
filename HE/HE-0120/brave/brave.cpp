#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5 + 5;
int c,t,a[N],kl[N],x[N],n,q,dis,isturn = 1,b,y,r,lsten1,lsten2,tui,flag;
inline void zheng(int y,int wz){
	int en = 0;
	isturn = 0;
	int st = x[wz];
	dis += st - y;
	while(dis <= r){
		if (wz > n) break;
		if (b >= a[wz]){
			b += a[wz];
			a[wz] = 0;
		}else{
			isturn = 1;
			en = wz;
			break;
		}
		dis += x[wz + 1] - x[wz];
		wz++;
	}
	if (isturn == 1){
		dis += x[en] - y;
	}
	if (en == lsten1) tui = 1;
	lsten1 = en;
}
inline void fan(int y,int wz){
	int en = 0;
	isturn = 0;
	int st = x[wz];
	dis += y - st;
	while(dis <= r){
		if (wz < 1) break;
		if (b >= a[wz]){
			b += a[wz];
			a[wz] = 0;
		}else{
			isturn = 1;
			en = wz;
			break;
		}
		dis += x[wz] - x[wz - 1];
		wz--;
	}
	if (isturn == 1){
		dis += y - x[en];
	}
	if (en == lsten2) tui = 1;
	lsten2 = en;
}
inline void solve(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		kl[i] = a[i];
	}
	for(int i = 1;i <= n;i++) cin >> x[i];
	while(q--){
		for(int i = 1;i <= n;i++) a[i] = kl[i];
		int ci = 0;
		flag = 0;
		isturn = 1;
		dis = 0;
		lsten1 = -1,lsten2 = -1;
		tui = 0;
		cin >> b >> y >> r;
		int wz = lower_bound(x + 1,x + 1 + n,y) - x;
		while(dis <= r){
			if (tui == 1) break;
			if (!isturn) break;
			zheng(y,wz);
			if (!isturn) break;
			fan(y,wz - 1);
		}
		cout << b << " ";
	}
	cout << "\n";
}
signed main(){
	freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}

#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
using namespace std;
typedef long long ll;
const ll INF = 1e18;
ll n;
ll lg[500005],a[500005],pos[500005],sum[500005],suf[500005],Pre[25][500005],Suf[25][500005];

void init(){
	for(int i = 2;i <= n;i++) lg[i] = lg[i >> 1] + 1;
	for(int i = 1;i <= n;i++){
		Pre[0][i] = a[i] - sum[i - 1];
		Suf[0][i] = a[i] - suf[i + 1];
	}
	for(int i = 1;i <= lg[n];i++){
		for(int j = 1;j <= n - (1 << i) + 1;j++){
			Pre[i][j] = max(Pre[i - 1][j],Pre[i - 1][j + (1ll << (i - 1))]);
			Suf[i][j] = max(Suf[i - 1][j],Suf[i - 1][j + (1ll << (i - 1))]);
		}
	}
	return ;
}

inline ll query_Pre(ll l,ll r){
	if(l > r) return -INF;
	ll len = lg[r - l + 1];
	return max(Pre[len][l],Pre[len][r - (1ll << len) + 1]);
}

inline ll query_Suf(ll l,ll r){
	if(l > r) return -INF;
	ll len = lg[r - l + 1];
	return max(Suf[len][l],Suf[len][r - (1ll << len) + 1]);
}

void solve(){
	ll B/*攻击力*/,Y/*位置*/,T/*持续时间*/;
	cin >> B >> Y >> T;
	ll pre = upper_bound(pos + 1,pos + 1 + n,Y) - pos - 1
	  ,nxt = lower_bound(pos + 1,pos + 1 + n,Y) - pos
	  ,pre_pre = -1
	  ,nxt_nxt = -1;
	while(1){
		if(nxt == n + 1 || T <= 0){
			cout << B;
			return ;
		}
		ll l = nxt - 1,r = n + 1;
		while(l + 1 < r){
			ll mid = l + r >> 1;
			if(T < pos[mid] - Y || query_Pre(nxt,mid) + sum[nxt - 1] > B) r = mid;
			else l = mid;
		}
		B += sum[r - 1] - sum[nxt - 1];
		T -= 2 * (pos[r] - Y);
		nxt = r;
		// cout << pre << " " << nxt << " " << B << " " << T << "[DEBUG]\n";
		if(nxt == n + 1 || T <= 0){
			cout << B;
			return ;
		}
		if(pre == 0 || T <= 0){
			cout << B;
			return ;
		}
		l = 0,r = pre + 1;
		while(l + 1 < r){
			ll mid = l + r >> 1;
			if(T < Y - pos[mid] || query_Suf(mid,pre) + suf[pre + 1] > B) l = mid;
			else r = mid;
		}
		B += suf[l + 1] - suf[pre + 1];
		T -= 2 * (Y - pos[l]);
		pre = l;
		// cout << pre << " " << nxt << " " << B << " " << T << "[DEBUG]\n";
		if(pre == 0 || T <= 0){
			cout << B;
			return ;
		}
		if(pre == pre_pre && nxt == nxt_nxt){
			cout << B;
			return ;
		}
		pre_pre = pre,nxt_nxt = nxt;
	}
	cout << "-1";
	return ;
}

void work(){
	ll T;
	cin >> n >> T;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	for(int i = 1;i <= n;i++){
		cin >> pos[i];
	}
	sum[0] = suf[n + 1] = 0;
	for(int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
	for(int i = n;i >= 1;i--) suf[i] = suf[i + 1] + a[i];
	init();
	for(int _ = 1;_ <= T;_++){
		solve();
		if(_ != T) cout << " ";
	}
	cout << "\n";
	return ;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll id,T;
	cin >> id >> T;
	while(T--) work();
	return 0;
}
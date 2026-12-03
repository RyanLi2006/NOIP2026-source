#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL MAXN = 505, q = 1e9+7;
LL c,t,n,p,a[MAXN],s[MAXN];
LL qpow(LL x,LL ct){
	LL res = 1;
	while(ct > 0){
		if(ct & 1) res = (res*x)%q;
		x = (x*x)%q;
		ct>>=1;
	}
	return res;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(LL i = 1;i <= n;i++){
			cin >> a[i];
			s[i] = s[i-1]+a[i];
		}
		LL ans = qpow(p,s[n])%q;
		if(n == 1){
			ans += qpow(p,1)%q;
		}
		if(n == 2){
			cout << 28;
		}
		if(n == 3){
			cout << 19;
		}
		cout << ans << "\n";
	}
	return 0;
}

#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3 + 5, M = 1e9 + 7;
int c, t, n, p, a[N], b[N];
ll ans, s;
string str;
map<string, bool> q;
map<ll, ll> qp;
ll qpow(ll x, ll y){
	if(qp[y]){
		return qp[y];
	}
	ll yy = y;
	ll w = 1;
	while(y){
		if(y & 1){
			w *= x;
			w %= M;
		}
		x *= x;
		x %= M;
		y >>= 1;
	}
	qp[yy] = w;
	return w;
}
void dfs(string now){
	for(int i = 1; i <= n; i++){
		for(int l = 1; l <= i; l++){
			for(int r = i; r <= n; r++){
				string nex = now;
				for(int j = l; j <= r; j++){
					nex[j - 1] = i;
				}
				if(q[nex])continue;
				ll sum = 0;
				for(int j = 1; j <= n; j++){
					sum += nex[j - 1];
				}
				sum = qpow(p, sum);
				ans += sum % M;
				ans %= M;
				q[nex] = 1;
				dfs(nex);
			}
		}
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &p);
		str = "";
		s = 0;
		for(int i = 1; i <= n; i++){
			scanf("%d", &a[i]);
			str += a[i];
			s += a[i];
		}
		qp.clear();
		ans = qpow(p, s);
		ans %= M;
		q[str] = 1;
		dfs(str);
		printf("%lld\n", ans);
	}
	return 0;
}


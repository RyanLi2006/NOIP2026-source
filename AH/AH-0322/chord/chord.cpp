#include<bits/stdc++.h>
using namespace std;
#define For(i, l ,r) for(auto i = (l); i <= (r); ++ i)
#define Rep(i, l ,r) for(auto i = (r); i >= (l); -- i)
#define pb push_back
#define M(l, r) ( ( (l) + (r) ) / 2 )
int c, t, h;
long long  a, b;
long long p[400000], tot;
bool zh[400100];
long long  sh[10000], v[10000], val, ans, powr[10000];
long long gcd(long long a, long long b) {
	if (a == 0) return b;
	return gcd(b % a, a);
}
long long Pow(long long x, long long bit) {
	long long ans = 1;
	while (bit) {
		if (bit&1) ans *= x;
		bit >>= 1;
		x *= x; 
	}
	return ans;
}
void pre() {
	For (i, 2, 40010) {
		if (!zh[i]) {
			for(int j = i+i; j <= 40010; j += i) zh[j] = 1;
			p[ ++ tot] = i;
		}
	}
}
void div(long long x) {
	For(i, 1, tot) {
		if (x % p[i] == 0) {
		    h ++;
			sh[h] ++ , v[h] = p[i];
			x/= p[i];
		 }
		while (x % p[i] == 0 && x >=1 ) {
			x /= p [i];
			sh[h] ++ ;
		}
	}
		h ++;
		sh[h] ++;
		v[h] = x;
}
void dfs(int now) {
	if (now == h) {
		if ( a % val == b % val ) ans = min(ans, (a + ( ( ( (0 - b) % val) + val) %val ) ) / val * (b + ( ( ( (0 - b) % val) + val) %val )));
		For (i, 1, sh[h]) {
			val *= v[h];
			if ( a % val == b % val ) ans = min(ans, (a + ( ( ( (0 - b) % val) + val) %val ) ) / val * (b + ( ( ( (0 - b) % val) + val) %val )));
		}
		val /= powr[h];
		return;
	}
	dfs(now + 1);
	For (i, 1, sh[now]){
		val *= v[now];
		dfs(now + 1);
	}
	val /= powr[now];
}
void solve() {
    cin >> c >> t;
    pre();
    while (t --) {
		h = 0;
		memset(sh, 0, sizeof(sh));
		memset(v, 0, sizeof(v));
		memset(powr, 0, sizeof(powr));
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		ans = a / gcd(a,b) * b;
		if (a < b) swap(a, b);
		long long r = a - b;
		div(r);
		For (i, 1, h) powr[i] = Pow(v[i], sh[i]);
		val = 1;
		dfs(1);
		cout << ans << '\n';
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    solve();
    return 0;
}

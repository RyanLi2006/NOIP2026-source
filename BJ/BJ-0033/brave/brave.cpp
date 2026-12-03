// Thank you, OI.
#include<bits/stdc++.h>
#define pb push_back
#define popcnt __builtin_popcountll
#define debug printf("Passed line %d\n", __LINE__)
#define s(l, r) (sum[r]-sum[l-1])

using namespace std;
typedef long long ll;
typedef vector<int> vint;
typedef pair<int, int> PII;

template<typename T> inline void read(T &x){
	x = 0; bool F = 0; char c = getchar();
	for (;!isdigit(c);c = getchar()) if (c == '-') F = 1;
	for (;isdigit(c);c = getchar()) x = x*10+(c^48);
	if (F) x = -x;
}

template<typename T1, typename ...T2> inline void read(T1 &x, T2 &...y){read(x), read(y...);}

template<typename T> inline void checkmax(T &x, const T &y){if (x<y) x = y;}

template<typename T> inline void checkmin(T &x, const T &y){if (x>y) x = y;}

const int N = 5e5+5, M = 33;
int l[N][M], r[N][M], tl[N], tr[N], n, q;
ll a[N], x[N], sum[N];

inline int Find(ll p){return lower_bound(x+1, x+n+1, p)-x;}

inline void query(){
	ll b, y, t, tmpb; read(b, y, t); tmpb = b;
	if (y>x[n]){printf("%lld ", b); return;}
	int i = Find(y), L = 1, R = 1, tmpl, tmpr, mn = i, mx = i-1, pos, br; // mn, mx: record visit position
	while (1){
		tmpl = L, tmpr = R;
		if (t<x[r[i][R]]-y) break;
		t -= x[r[i][R]]-y, y = x[r[i][R]];
		br = 0;
		while (b>=a[r[i][R]]){ // y is at r[i][R]
			pos = r[i][R];
			if (R == tr[i] || t<x[r[i][R+1]]-y){
				checkmax(mx, Find(y+t+1)-1), br = 1;
				break;
			}
			checkmax(mx, r[i][R+1]-1);
			// printf("i %d R %d tr %d sum %d %d\n", i, R, tr[i], pos, r[i][R+1]-1);
			b += s(pos, r[i][R+1]-1);
			pos = x[r[i][R+1]];
			t -= pos-y, y = pos;
			R++;
		}
		if (br) break;

		if (i == 1) break;
		if (t<y-x[l[i-1][L]]) break;
		t -= y-x[l[i-1][L]], y = x[l[i-1][L]];
		while (b>=a[l[i-1][L]]){
			pos = l[i-1][L];
			if (L == tl[i-1] || t<y-x[l[i-1][L+1]]){
				checkmin(mn, Find(y-t)), br = 1;
				break;
			}
			checkmin(mn, l[i-1][L+1]+1);
			b += s(l[i-1][L+1]+1, pos);
			pos = x[l[i-1][L+1]];
			t -= y-pos, y = pos;
			L++;
		}
		if (br) break;
		if (tmpl == L && tmpr == R) break;
	}
	if (mn<=mx) tmpb += s(mn, mx);
	// printf("%d %d %lld\n", mn, mx, tmpb);
	printf("%lld ", tmpb);
}

inline void solve(){
	read(n, q); int t;
	for (int i = 1;i<=n;i++) read(a[i]), sum[i] = sum[i-1]+a[i];
	for (int i = 1;i<=n;i++) read(x[i]);
	for (int i = 0;i<=n+1;i++) tl[i] = tr[i] = 0;
	for (int i = n;i>=1;i--){
		r[i][++tr[i]] = r[i][0] = i;
		for (int _ = 1;_<=tr[i+1];_++){
			t = r[i+1][_];
			if (a[t]>s(i, t-1)) r[i][++tr[i]] = t;
		}
	}
	for (int i = 1;i<=n;i++){
		l[i][++tl[i]] = l[i][0] = i;
		for (int _ = 1;_<=tl[i-1];_++){
			t = l[i-1][_];
			if (a[t]>s(t+1, i)) l[i][++tl[i]] = t;
		}
	}
	while (q--) query();
	printf("\n");
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t; read(c, t); while (t--) solve();
	return 0;
}
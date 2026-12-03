// Thank you, OI.
#include<bits/stdc++.h>
#define pb push_back
#define popcnt __builtin_popcountll
#define debug printf("Passed line %d\n", __LINE__)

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

const ll MOD = 1e9+7;
const int N = 5005;
ll dp[N], f[N][2], g[N], Pow[N*N], sum[N], sum2[N], val[N];
int a[N], n, p, m;

inline void f0(int i){
	ll v, s;
	for (int j = 0;j<i;j++){
		s = sum[i-1]-sum[j]+MOD;
		v = f[j][1] + (MOD - f[j][0]) * s;
		v %= MOD;
		(f[i][0] += dp[i-j-1] * Pow[j*(i-j-1)]%MOD * v) %= MOD;
		// if (i == 4) printf("%d %lld\n", j, (MOD - dp[i-j-1] * Pow[j*(i-j-1)]%MOD * v%MOD)/100000);
	}
}

inline void f1(int i){
	ll v, s;
	for (int j = 0;j<i;j++){
		s = (MOD-val[i-j])*Pow[2*j]%MOD;
		// if (i == 3 && j == 1) printf("s %lld\n -------------\n", s/1000);
		(s += -sum2[i-1]+sum2[j]+MOD) %= MOD;
		// if (i == 3 && j == 1) printf("s %lld\n -------------\n", s/1000);
		v = (f[j][0]*s + f[j][1]*(sum[i]-sum[j]))%MOD;
		(f[i][1] += dp[i-j-1] * Pow[j*(i-j-1)]%MOD * v) %= MOD;
		// if (i == 3) printf("j %d %lld\n", j, (dp[i-j-1] * Pow[j*(i-j-1)]%MOD * v%MOD)/100000);
	}
	f[i][1] = MOD-f[i][1];
}

inline void G(){
	memset(g, 0, sizeof(g));
	g[0] = 1, a[n+1] = n+2;
	for (int i = 1;i<=n+1;i++){
		if (a[i] == i) continue;
		for (int j = 0;j<i;j++){
			if (a[i]<i && j<a[i]) continue;
			if (a[j]>j && i>a[j]) continue;
			(g[i] += g[j] * dp[i-j-1]%MOD * Pow[j*(i-j-1)]) %= MOD;
		}
		if (i<=n) (g[i] *= Pow[a[i]]) %= MOD;
	}
	printf("%lld\n", g[n+1]);
}

inline void solve(){
	read(n, p), m = n+1;
	for (int i = 1;i<=n;i++) read(a[i]);
	memset(dp, 0, sizeof(dp));
	memset(f, 0, sizeof(f));
	memset(val, 0, sizeof(val));
	for (int i = Pow[0] = 1;i<=m*m;i++) Pow[i] = Pow[i-1]*p%MOD;
	for (int i = 1;i<=m;i++) sum[i] = (sum[i-1]+Pow[i])%MOD;
	for (int i = 1;i<=n;i++){
		val[i] = (val[i-1] + Pow[i]*sum[i-1])%MOD;
		sum2[i] = (sum2[i-1] + Pow[2*i])%MOD;
	}
	f[0][1] = f[1][0] = dp[0] = 1, f[1][1] = (MOD-p);
	for (int i = 1;i<=n;i++){
		f0(i+1);
		dp[i] = MOD-f[i+1][0];
		(f[i+1][0] += dp[i]) %= MOD;
		f1(i+1);
	}
	G();
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t; read(c, t); while (t--) solve();
	return 0;
}
/*
删到不能删，然后用初始值;i 和初始值之间一定有一个不删的;考虑一个区间全都能删
考虑第一部;我们只用记录长度;记录每个空有没有被占用

dp[i] len=i
f[i][0/1] i 是空，有没有占用（i 放在 i 算 1）
dp[i] = f[i+1][0]
f[0][1] = f[1][0] = 1
f[i][0] = dp[i-j-1] * Pow[j * (i-j-1)] * (-f[j][0] * Pow[j+1 ~ i-1] + f[j][1])
            0<=j<i
f[i][1] = - dp[i-j-1] * Pow[j * (i-j-1)] * (f[j][0] * (-sum - Pow[2*(j+1~i)]) + f[j][1] * (Pow[j+1 ~ i]))
            0<=j<i
sum = Pow[x+y] j<x<y<=i
    = val[i-j]*Pow[2*j]
val[i] = Pow[x+y] 1<=x<y<=i

算 f[i+1][0]
算 dp，加到 f[i+1][0] 上
f[i+1][1]
会用到 n+1 !!
*/
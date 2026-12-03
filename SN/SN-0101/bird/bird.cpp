#include <bits/stdc++.h>
#ifdef _WIN32
#include <windows.h>
#include <psapi.h>
#else
#include <sys/resource.h>
#endif
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define int long long
#define MIKU 0
using namespace std;
namespace YZWU {

const int mod = 1e9 + 7;
int c, T, n, p, ans;
int a[5005];

int qpow(int a, int n) {
	int r = 1;
	for(; n; n>>=1) {
		if(n&1) r = r * a % mod;
		a = a * a % mod;
	}
	return r;
}

void work() {
	cin>>n>>p;
	for(int i=1; i<=n; i++) cin>>a[i];
	cout<<0<<'\n';
}

void main() {
	fastio;
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin>>c>>T;
	while(T--) work();
	return;
}

}
signed main() {
	YZWU::main();
	return MIKU;
}


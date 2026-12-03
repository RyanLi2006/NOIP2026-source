//#define NDEBUG
#include<bits/stdc++.h>
#ifdef NDEBUG
#define print(...) void()
#else
#define print(...) void(fprintf(stderr, __VA_ARGS__))
#endif
#define up(i,l,r) for (int i=l; i<=r; ++i)
#define dn(i,r,l) for (int i=r; i>=l; --i)
using namespace std; using ll = long long;
const int N = 5005, MOD = 1e9+7;
int n, P, A[N];
namespace Brute{
	const int N = 10, M =1e7+6;
	bool vis[M]; int cnt[N*N];
	void dfs(){
		int h=0;
		up(i,1,n) h=h*N+A[i];
		if(vis[h]) return;
		vis[h]=1;
		int sum=0;
		up (i,1,n) sum+=A[i];
		++cnt[sum];
		int B[N];
		memcpy(B, A, sizeof B);
		up(l,1,n)up(r,l,n)up(x,l,r){
			up(i,l,r)A[i]=x;
			dfs();
			up(i,l,r)A[i]=B[i];
		}
	}
	void work(){
		cin >> n >> P;
		up (i, 1, n) cin >> A[i];
		memset(vis,0,sizeof vis); memset(cnt,0,sizeof cnt);
		dfs();
		int ans=0, res=1;
		up (i, 0, n*n) ans=(ans+1ll*res*cnt[i])%MOD, res=1ll*res*P%MOD;
		cout << ans << "\n";
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios_base::sync_with_stdio(0), cin.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--) Brute::work();
	return 0;
}
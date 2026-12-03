#include <cstdio>
#define N 5005
#define ll long long
const ll mo = 1e9+7;

int C, T;
int n, i;
ll a[N], p;
ll qp(ll x, ll y){
	ll res = 1;
	while(y){
		if(y & 1)	res = res*x %mo;
		x = x*x %mo, y >>= 1;
	}
	return res;
}
struct BL{
	ll ans;
	bool vis[900000];
	int aa[10];
	BL():ans(0){
	}
	void dfs(){
		ll s = 0, t = 0;
		int bb[10] = {};
		for(int i=1; i<=n; i++){
			s += aa[i];
			t *= (n+1), t += aa[i];
		}
		if(vis[t])	return;
		vis[t] = 1, ans += qp(p, s), ans %= mo;
		for(int l=1; l<=n; l++){
			for(int r=l; r<=n; r++){
				for(int i=l; i<=r; i++){
					for(int j=l; j<=r; j++)	bb[j] = aa[j], aa[j] = i;
					dfs();
					for(int j=l; j<=r; j++)	aa[j] = bb[j];
				}
			}
		}
	}
	
};
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while(T--){
		scanf("%d%lld", &n, &p);
		for(i=1; i<=n; i++)	scanf("%lld", a+i);
		if(C <= 2){
			BL bl;
			for(i=1; i<=n; i++)	bl.aa[i] = a[i];
			bl.dfs();
			printf("%lld\n", bl.ans);
		}
		else if(C == 3){
			
		}
	}
	return 0;
}

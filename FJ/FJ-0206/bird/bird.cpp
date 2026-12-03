#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;

const int MOD = 1e9 + 7;

int qpow(int x , int y){
	int ret = 1;
	while(y){
		if(y & 1) ret = 1LL * ret * x % MOD;
		x = 1LL * x * x % MOD;
		y >>= 1;
	}
	return ret;
}

int n , p , a[5005];
int ans;

namespace baoli {
	int b[5005];
	bool vis[10000005];
	
	inline bool check(){
		for(int i = 1;i <= n;i++){
			if(b[i]){
				if(!b[b[i]]) return 0;
				int l = i , r = b[i];
				if(l > r) swap(l , r);
				for(int j = l;j <= r;j++) if(j != i){
					if(!b[j]) return 0;
					int ll = j , rr = b[j];
					if(ll > rr) swap(ll , rr);
					for(int z = ll;z <= rr;z++) if(b[z] == i)
						return 0;
				}
			}
		}
		return 1;
	}
	
	void dfs(int x){
		if(x > n){
			if(!check()) return ;
			int z = 0;
			for(int i = 1;i <= n;i++)
				z = z * 10 + (b[i]? b[i] : a[i]);
			if(vis[z]) return ;
			vis[z] = 1;
			int y = 0;
			for(int i = 1;i <= n;i++)
				y += b[i]? b[i] : a[i];
//			for(int i = 1;i <= n;i++) printf("%d" , b[i]); putchar('\n');
			if((ans += qpow(p , y)) >= MOD) ans -= MOD;
			return ;
		}
		for(int i = 0;i <= n;i++){
			b[x] = i;
			dfs(x + 1);
		}
	}
	
	inline void solve(){
		ans = 0;
		memset(vis , 0 , sizeof(vis));
		dfs(1);
		printf("%d\n" , ans);
	}
}

//namespace a0 {
//	int f[5005] , pp[5005];
//	inline void solve(){
//		pp[0] = 1;
//		for(int i = 1;i <= n;i++) pp[i] = 1LL * pp[i - 1] * p % MOD;
//		
//		for(int i = 0;i <= n;i++) f[i] = 1;
//		int ans = 0;
////		for(int i = 1;i <= n;i++) if((f[i] += pp[i]) >= MOD) f[i] -= MOD;
//		f[1] = 1;
//		for(int i = 1;i < n;i++){
//			for(int x = 0;x <= n;x++){
//				for(int j = max(x , i + 1);j <= n;j++){
//					if((f[j] += 1LL * f[i] * pp[x] % MOD) >= MOD)
//						f[j] -= MOD;  
//				}
//				if((ans += 1LL * f[i] * pp[x] % MOD) >= MOD) ans -= MOD;
//			}
//		}
//		
//		printf("%d\n" , ans);
//	}
//}

int main(void){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	int c , T; scanf("%d%d" , &c , &T);
	while(T--){
		scanf("%d%d" , &n , &p);
		for(int i = 1;i <= n;i++) scanf("%d" , &a[i]);
//		a0::solve();
		baoli::solve();
	}
}

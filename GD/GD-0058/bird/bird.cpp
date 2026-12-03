#include<bits/stdc++.h>
using namespace std;
int t,n,p,a[5009],fs[5009],cnt,stk[5009],top,dp[17][(1 << 16) + 3],dp2[5009],fp[5000009];
const int mod = 1000000007;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%*d %d",&t);
	while(t--){
		scanf("%d %d",&n,&p);
		fp[0] = 1;
		for(int i = 1; i <= n; i ++){
			scanf("%d",&a[i]);
		}
		for(int i = 1; i <= n * n; i ++){
			fp[i] = 1ll * fp[i - 1] * p % mod;
		}
		int ans = 0;
		a[n + 1] = 0;
		if(n <= 16){
			dp[0][0] = 1;
			for(int i = 1; i <= n; i ++){
				for(int j = 0; j < (1 << i); j ++){
					dp[i][j] = 0;
					if((j >> (i - 1)) & 1){
						dp[i][j] = dp[i - 1][j ^ (1 << (i - 1))];
					}
					else{
						for(int k = i - 1; k >= 1 && !((j >> (k - 1)) & 1); k --){
							dp[i][j] = (dp[i][j] + 1ll * fp[k] * dp[i - 1][j] % mod) % mod;
						}
					}
				} 
			//	printf("%d\n",i);
				for(int j = 0; j < i; j ++){
					for(int k = 1; k < (1 << i); k ++){
						if((k >> j) & 1)
							dp[i][k ^ (1 << j)] = (dp[i][k ^ (1 << j)] + 1ll * dp[i][k] * fp[i] % mod) % mod;
					}
				}
			}
		//	puts("OK");
			for(int i = 0; i < (1 << n); i ++){
				cnt = 0;
				for(int j = 1; j <= n; j ++){
					if((i >> (j - 1)) & 1)
						fs[++cnt] = j;
				}
				top = 0;
				bool flg = false;
				for(int j = 1; j <= cnt; j ++){
					if(a[fs[j]] <= fs[j]){
						int o = 0;
						bool p = false;
						while(top > 0 && stk[top] >= a[fs[j]]){
							if(a[stk[top]] < fs[j])
								flg = true;
							top --;
							p = true;
						}
						flg = flg || (!p && a[fs[j]] > o);
						if(!flg)
							o = max(o,fs[j]);
					}
					else{
						stk[++top] = j;
					}
				}
			//	printf("%d %d\n",i,flg);
				flg = flg || (top > 0);
				fs[++cnt] = n + 1;
				if(!flg){
					int o = 1;
					for(int j = 1; j <= cnt; j ++){
						o = 1ll * o * fp[a[fs[j]]] % mod * dp[fs[j] - fs[j - 1] - 1][0] % mod * fp[(fs[j] - fs[j - 1] - 1) * fs[j - 1]] % mod;
					//	printf("%d %d %d\n",i,j,fs[j]);
					}
				//	printf(" %d %d\n",i,o);
					ans = (ans + o) % mod;
				}
			}
			printf("%d\n",ans);
		}
	}
}

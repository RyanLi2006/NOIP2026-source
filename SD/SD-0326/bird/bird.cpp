#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 5;
const int MOD = 1e9 + 7;
int c,T,n,p,sum1,sum2,maxx,ans;
int a[N],sum[N],cnt[250005],num[55][55];
int up[55][55],po[250005];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	printf("why u dislike freopen");
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&p);
		po[0] = 1;
		cnt[0] = 0;
		for(int i = 1;i <= n * n;i++) po[i] = (po[i - 1] * p) % MOD,cnt[i] = 0;
		for(int i = 1;i <= n;i++){
			scanf("%lld",&a[i]);
//			fff[i] = a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		ans = 0;
//		dfs(1);
		cnt[sum[n]]++;
		for(int i = 0;i <= n;i++) up[1][i] = 1,num[1][i] = i;
		for(int i = 2;i <= n;i++){
			sum1 = 1,sum2 = 0;
			up[i][1] = 1;
			for(int j = 1;j <= n;j++){
				sum1 += up[i - 1][j];
				sum2 += num[i - 1][j];
				up[i][j] = sum1;
				num[i][j] = sum2 + up[i][j] * j;
//				printf("%lld ",num[i][j]);
			}
//			puts("");
		}
		for(int i = 1;i <= n;i++) cnt[num[i][i] * num[n - i + 1][i]]++;
		for(int i = 0;i <= n * n;i++){
			printf("%lld:%lld\n",i,cnt[i]);
			ans = (ans + (cnt[i] * po[i]) % MOD) % MOD;
		}
		printf("%lld\n",ans);
	}
	return 0;
}

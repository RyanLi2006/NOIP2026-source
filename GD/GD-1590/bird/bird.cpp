#include <bits\stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e3+5,mod = 1e9+7;
int c,t,a[maxn],n,p,ans,ct[maxn];
bool vis[maxn];
int quick_pow(int a,int b){//aµÄb´Î·½
	if(b == 0) return 1; 
	if(b == 1) return a % mod;
	int ret = 1,tmp = a % mod;
	while(b > 0){
		if(b & 1) ret = (ret * tmp) % mod;
		tmp = (tmp * tmp) % mod;
		b >>= 1;
	}
	return ret % mod;
}
void dfsa(int step,int sum,int lst){
	if(step > n){
//		if(n == 3){
//			for(int i = 1;i <= n;i++) cout << ct[i] << " ";
//			cout << sum << "\n";
//		}
		ans = (ans + quick_pow(p,sum)) % mod;
		return ;
	}
	if(a[step] == 0 && !vis[step]){
		ct[step] = 0;
		dfsa(step+1,sum,lst);
	}
	for(int i = lst;i <= n;i++){
		if(i < step && ct[i] == 0) continue;
		vis[i] = 1;
		ct[step] = i;
		dfsa(step+1,sum+i,i);
		vis[i] = 0;
	}
}
signed main(){
	freopen("bird1.in","r",stdin);
//	freopen("bird.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&n,&p);
		ans = 0;
		for(int i = 1;i <= n;i++) scanf("%lld",&a[i]);
		if(c <= 2){
			dfsa(1,0,1);
			printf("%lld\n",ans);
		}
	}
	return 0;
}

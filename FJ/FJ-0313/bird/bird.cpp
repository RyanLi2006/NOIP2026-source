#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3+5;
const int mod = 1e9+7;
int c, t;
int n, p;
int a[N];
int b[N];
int ans = 0;
int ksm(int a, int base){
	int res = 1;
	while(base){
		if(base&1){
			res = res*a%mod;
		}
		if (base) res = (__int128)(res*res%mod);
		base>>=1;
	}
	return res;
}
void dfs(int dep){
	if(dep<=n){
		if(a[dep] == 0){
			for (int i=0;i<=n;i++){
		        b[dep] = i;
		        dfs(dep+1);
	        }
		}
		else{
			for (int i=1;i<=n;i++){
		        b[dep] = i;
		        dfs(dep+1);
	        }
		}
		
	}
	else{
		int jsq = 0;
		for (int i=1;i<=n;i++){
			jsq += b[i];
		}
		//cout<<jsq<<" "<<ksm(p, jsq);
		//cout<<endl;
		ans = (ans + ksm(p, jsq)%mod)%mod;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//ios::sync_stdio(false);
	//cin.tie(nullptr);
	scanf("%lld%lld", &c, &t);
	while(t--){
		ans = 0;
		scanf("%lld%lld", &n, &p);
		for (int i=1;i<=n;i++){
			scanf("%lld", &a[i]);
		}
		dfs(1);
		printf("%lld\n", ans);
	}
	return 0;
} 


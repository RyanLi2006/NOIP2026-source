#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll orz = 1e9+7;
ll c,t;
ll n,p;
ll a[222222];
ll dp[20][20][555];
ll qpow(ll base,ll exp){
	ll ret = 1;
	ll mul = base;
	ll test = exp;
	while(test){
		if(test % 2 == 1){
			ret *= mul;
			ret %= orz;
		}
		test /= 2;
		mul *= mul;
		mul %= orz;
	}
	return ret;
}
ll ans = 0;


ll test[1111];
bool lock[1111];
int pre[1111];
int suf[1111];
int bound[1111];
void dfs(ll now,ll sum){
	if(now > sum){
		for(int i = 0;i < (1ll << n);i++){
			int flag = 1;
			int sum = 0;
			pre[0] = 0;
			for(int j = 1;j <= n;j++){
				bound[j] = 0;
				sum += test[j];
				if(i & (1ll << (j-1))){
					lock[j] = 1;
					pre[j] = j;
					suf[j] = j;
				}
				else{
					lock[j] = 0;
					pre[j] = pre[j-1];
				}
			}
			suf[n+1] = n+1;
			for(int j = n;j >= 1;j--){
				if(lock[j] != 1){
					suf[j] = suf[j+1];
				}
				else{
					suf[j] = j;
				}
			}
			for(int j = 1;j <= n;j++){
				if(lock[j] == 1){
					if(test[j] != a[j]){
						flag = 0;
						break;
					}
				}
				else{
					if(test[j] == 0 or test[j] >= suf[j] or test[j] <= pre[j] or test[j] <= bound[j]){
						flag = 0;
						break;
					}
					else{
						for(int jj = j;jj <= test[j];jj++){
							bound[jj] = j;
						}
					}
				}
			}
			if(flag == 1){
				ans += qpow(p,sum);
				ans %= orz;
				break;
			}
		}
	}
	else{
		for(int i = 0;i <= n;i++){
			test[now] = i;
			dfs(now+1,sum);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	if(c <= 2){
		while(t--){
			ans = 0;
			cin >> n >> p;
			for(int i = 1;i <= n;i++){
				cin >> a[i];
			}
			dfs(1,n);
			cout << ans << endl;
		}
	}
}

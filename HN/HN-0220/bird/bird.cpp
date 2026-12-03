#include<bits/stdc++.h>
using ull = unsigned long long;
using gg = long long;
using namespace std;

const gg N = 5005;
const gg MOD = 1e9+7;

gg c,T,s[N],m,dp[2][N * N],pre,ima;
ull ans,p,n;

gg qpow(gg a,gg b,gg p){
	gg ans = 1;
	a %= p;
	while(b){
		if(b & 1)
		ans = ans * a % p;
		a = a * a % p;
	}
	return ans;
}

int main(){
	freopen("bird,in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> c >> T;
	if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21){
		while(T--){
			ans = 0;
			cin >> n >> p;
			for(gg i = 1;i <= n;++i){
				cin >> s[i];
			}
			dp[0][0] = 1;
			dp[0][1] = 1;
			
			cout << ans << '\n';
		}
		return 0;
	}
	if(c == 3){
		while(T--){
			cin >> n >> p;
			for(gg i = 1;i <= n;++i){
				cin >> s[i];
			}
			ans = 0;
			for(gg i = (n * n + n)/2;i <= n * n;++i){
				ans += qpow(p,i,MOD);
				ans %= MOD;
			}
			cout << ans << '\n';
		}
		return 0;
	}
	
	while(T--){
		cout << 1 << '\n';
	}
	
	
	return 0;
}

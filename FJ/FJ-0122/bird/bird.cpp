#include <iostream>
#include <cstdio>
#define mod 1000000007
using namespace std;
int c,t,n,x,P[25000005] = {1},dp[5005] = {1};
long long p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(;t--;){
		cin >> n >> p;
		for(int i = 1;i <= n*n;i++)
			P[i] = p*P[i-1]%mod;
		for(int i = 1;i <= n;i++){
			cin >> x;
			dp[i] = 1ll*dp[i-1]*P[x]%mod;
			for(int j = 1;j <= i;j++){
				if(j == x)
					continue;
				dp[i] = (dp[i]+1ll*dp[j-1]*(P[j*(i-j+1)]+(j==i?0:P[i*(i-j+1)])))%mod;
			}
		}
		cout << dp[n] << '\n';
	}
	return 0;
}

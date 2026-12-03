#include<bits/stdc++.h>
using namespace std;
const int mode = 1e9+7;
const int N = 5005;
long long ksm(long long x, long long y){
	long long sum = 1;
	while(y){
		if(y&1){
			sum = sum*x%mode;
		}
		y >>= 1;
		x = x*x%mode;
	}
	return sum;
} 
int a[N];
long long dp[N];
void solved(){
	long long n, p;
	cin >> n >> p;
	memset(dp, 0, sizeof dp);
	dp[0] = 1;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= i; j++){
			for(int k = j; k <= i; k++){
				dp[i] = (dp[i]+dp[j-1]*ksm(p, (i-j+1)*k)%mode)%mode; 
			}
			
		}
		if(a[i] != i){
			dp[i] = (dp[i]+dp[i-1]*ksm(p, a[i])%mode)%mode;
		}
	}
	cout << dp[n] << "\n";
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		solved();
	}	
	return 0;
}

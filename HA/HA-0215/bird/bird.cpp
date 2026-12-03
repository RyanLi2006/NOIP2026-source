#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll modd = 1e9+7;
ll n,p;
ll a[5006];
ll dp[25000006]={0};
ll power(ll aa,ll x){
	if(x==0)return 1;
	if(x==1)return aa;
	ll ttt = power(aa,x/2);
	return ( (ttt*ttt)%modd )*(x%2? aa:1)%modd;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	freopen("bird.in" , "r" ,stdin);
    freopen("bird.out" , "w" ,stdout);
    
	int c,t;
	cin >> c >> t;
	while(t--){
		ll cnt = 0,ans = 0;
		cin >> n >> p;
		for(int i = 1;i<=n;i++){
			ll tmp;
			cin >> tmp;
			if(tmp==0){
				cnt++;
			}
		}
		dp[n]=1;
		//if(c == 11||c==15||c==16||c==22||c==23){
		//	dp[n]=1;
		    for(int i = 1; i<=n ; i++){
		    	for(int j = n+i;j<=n*n;j++){
		    		dp[j] += dp[j-i];
		    		dp[j]%=modd;
				}
			}
			for(int i = n;i<=n*n;i++){
				ans+=dp[i]*power(p,i);
				//cout << dp[i]<<' '<<power(p,i) << endl;
				ans%=modd;
			}
			cout << ans << endl;
		//}
		
		
	}
	
	
	
	return 0;
}



 

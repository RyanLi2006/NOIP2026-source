#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=6000;
long long h[20005],p;
int dp[500000];
int c,T;
int n,q; 
int a[N];
int ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		h[0]=1;
		ans=0;
		for(int i=1;i<=20000;i++){
			h[i]=h[i-1]*p;
			h[i]%=mod;
		}
		if(c==3){
			for(int i=n;i<=n*n;i++){
				ans+=h[i];
				ans%=mod;
			}
		}else if(c==4||c==5||c==12||c==13||c==20||c==21){
			dp[0]=1;dp[1]=h[1]*n;
			dp[1]%=mod;
			for(int i=2;i<=n;i++){
				dp[i]=n;
				for(int j=1;j<i;j++){
					dp[i]+=(dp[j]+dp[i-j])%mod;
					dp[i]%=mod;
				}
				ans+=dp[i];
				ans%=mod;
			}
		}else{
			if(n==1){
				if(a[n]!=1){
					ans=h[1]+h[a[n]];
				}else{
					ans=h[1];
				}
			}else{
				ans=n*h[a[n]]; 
			}
		}
		cout<<ans%mod<<endl;
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
const int Mod=1e9+7;
long long c,t,n,p,ans,cnt;
long long a[5005];
long long num[5005],dp[5005];
long long quick(long long x,long long y){
	long long res=1;
	while(y>0){
		if(y&1)ans=ans*x%Mod;
		x=x*x%Mod;
		y/=2;
	}
	return res;
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				ans=(ans+quick(p,n+i+j-2))%Mod;
			}
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=num[n];
		cout<<ans<<endl;

		
	}
	return 0;
}

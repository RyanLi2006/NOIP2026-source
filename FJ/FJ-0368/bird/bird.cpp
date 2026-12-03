#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,p;
int ans=0;
int qpow(int a,int b){
	int ne=a;
	if(b==0)return 1;
	while(b!=1){
		if(b%2==1){
			ne*=a;
			ne%=mod;
			b--;
		}
		a*=a;
		b/=2;
		a%=mod;
	}
	return (a*ne)%mod;
}
int ppow(int a,int b){
	int sum=1;
	for(int i=1;i<=b;i++){
		sum*=a;
		sum%=mod;
	}
	return sum;
}
int a[5005];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n%2==0){
			int num=0;		
			for(int i=0;i<=(n*n)/2;i++){
				num++;
				ans+=(num*ppow(p,i))%mod;
				ans%=mod;
			}
			for(int i=(n*n)/2+1;i<=n*n;i++){
				num--;
				ans+=(num*ppow(p,i))%mod;
				ans%=mod;
			}
			cout<<ans<<endl;
		}
		else{
			int num=0;		
			for(int i=0;i<=(n*n)/2;i++){
				num++;
				ans+=(num*ppow(p,i))%mod;
				ans%=mod;
			}
			for(int i=(n*n)/2+1;i<=n*n;i++){
				ans+=(num*ppow(p,i))%mod;
				num--;
				ans%=mod;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,p,a[5005];
int mod=1e9+7;
int ksm(int x,int y){
	int b=1;
	while(y){
		if(y&1)b=b*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return b;
}
signed main(){
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)
			for(int j=i;j<=n;j++){
				
			}
	}
	return 0;
}

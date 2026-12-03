#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5001,MOD=1e9+7;
int a[N];
int ksm(int base,int up){
	int ans=1;
	while(up){
		if(up&1){
			ans*=base;
			ans%=MOD;
		}
		up/=2;
		base=(base*base)%MOD;
	}
	return ans%MOD;
}
signed main(){
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==1||c==2){
			dfs();
		}
		if(c==3){
			int ans=1;
			for(int i=1;i<=n;i++){
				int left=i,right=n-i+1;
				ans+=(left*right-1);
			}
			cout<<ksm(p,ans);
		}
	}
	return 0;
}//big#Surprise@26


#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int maxn=5003;

int qpow(int a,int p){
	if(p==0)return 1;
	if(p==1)return a;
	if(p==2)return a*a%mod;
	if(!(p%2))return qpow(a*a%mod,p>>1);
	if(p%2)return a*qpow(a*a%mod,p>>1)%mod;
	return 1;
}
int c,t,n,p,ans;
int a[maxn];
int qh(bool &flag){
	int res=0;
	for(int i=1;i<=n;++i){
		if(!a[i])flag=1;
		res=res+a[i]%mod;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	bool flag;
	while(t--){
		flag=0;
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i)cin>>a[i];
		int S=qh(flag);
		if(flag)ans=(ans+qpow(p,S))%mod;
		for(int cnt=1;cnt<=n;++cnt){
			for(int i=1;i<=n;++i){
				for(int j=n+i+cnt-2;j<2*n+i+cnt-2;++j){
					ans=ans+qpow(p,j)%mod;
				}
			}
		}
		cout<<ans<<'\n';
		
	}
	
	
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,p,ans;
int mod=1e9+7;
int a[5005];
int s[5005];
int ksm(int x,int y){
	if(y==1) return x;
	if(y==0) return 1;
	int h=ksm(x,y/2);
	if(y%2==1) return h*h*x;
	else return h*h;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int t=1;t<=n;t++) cin>>a[t];
		ans+=ksm(p,a[1]+a[2]+a[3])%mod;
		ans+=ksm(p,1+a[2]+a[3])%mod;
		ans+=ksm(p,2+a[3])%mod;
		ans+=ksm(p,3)%mod;
		ans+=ksm(p,a[1]+2+a[3])%mod;
		ans+=ksm(p,4+a[3])%mod;
		ans+=ksm(p,6)%mod;
		ans+=ksm(p,a[1]+4)%mod;
		ans+=ksm(p,a[1]+a[2]+3)%mod;
		ans+=ksm(p,a[1]+6)%mod;
		ans+=ksm(p,9)%mod;
		ans+=ksm(p,3+a[3])%mod;
		ans+=ksm(p,5)%mod;
		ans+=ksm(p,1+a[2]+3)%mod;
		ans+=ksm(p,1+1+3)%mod;
		ans+=ksm(p,1+3+3)%mod;
		ans+=ksm(p,a[1]+2+3)%mod;
		ans+=ksm(p,2+2+3)%mod;
		cout<<ans;
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T,n,p,a[100005],ans,pr[100005]; 
int ksm(int x,int y){
	if(y==0) return 1;
	int t=ksm(x,y/2);
	if(y&1) return t*t%mod*x;
	return t*t%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i],pr[i]=pr[i-1]+a[i];
		ans+=ksm(p,pr[n]);
		ans%=mod;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					if(l==r&&a[i]!=0) continue;
					ans+=ksm(p,i*(r-l+1)%mod+pr[l-1]+pr[n]-pr[r]);
					ans%=mod;
				}
			}
		}
		cout<<ans<<'\n';
	} 
	return 0;
} 

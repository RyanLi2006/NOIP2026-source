#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[10];
int pw(int a,int b){
	int ans=1;
	while(b){
		if(b%2) ans=(ans*a)%mod;
		a=(a*a)%mod;
		b/=2;
	}
	return ans;
}
void solve(){
	int ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	int m=pw(n+1,n);
	for(int i=0;i<m;i++){
		int s=i,b[10]={0},tt=0,sum=0;
		while(s){
			b[++tt]=s%(n+1);
//			cout<<b[tt]<<" ";
			sum+=b[tt];
			s/=(n+1);
		}
		int f=0;
		for(int j=1;j<=n;j++){
			if(!b[j]&&a[j]){
				f=1;
				break;
			}
			if(a[j]==b[j]||b[b[j]]==a[b[j]]) continue;
//			cout<<j<<" "<<b[j]<<"\n";
			if(b[j]<j&&b[b[j]]>=j){
				f=1;
				break;
			}
			if(b[j]>j&&b[b[j]]<=j){
				f=1;
				break;
			}
		}
		f^=1;
		ans+=pw(p,sum)*f;
//		for(int i=1;i<=n;i++) cout<<b[i]<<endl;
//		cout<<ans<<endl;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

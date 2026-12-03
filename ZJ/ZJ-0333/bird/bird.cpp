#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,q,p,x,y,z,ans,a[5005];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0,x=0;
		cin>>n>>q;
		p=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0)
			p=1;
		}
		if(p==0){
			x=(1+n)*n/2%mod;
			for(int j=1;j<=n;j++){
				y=x*j%mod;
				z=q;
				for(int i=2;i<=y;i++)
				z=z*q%mod;
				ans=(ans+z)%mod;
			}
			cout<<ans<<"\n";
		}
	}
}
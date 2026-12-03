#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,p,mod=1e9+7,ans;
map<int,int>f;
signed main(){
//	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			int x;cin>>x;
		}
		f[0]=1;
		for(int i=1;i<=n*n;i++){
			f[i]=f[i-1]*p%mod;
			f[i]%=mod;
		}
		for(int i=1;i<=n;i++){
			for(int d=1;d<=n;d++){
//				cout<<d<<endl;
				int k=min(d,i);
				ans+=f[k*i]%mod;
				ans%=mod;
//				cout<<ans<<endl;
			}
		}cout<<ans+1<<"\n";
	}
	return 0;
} 

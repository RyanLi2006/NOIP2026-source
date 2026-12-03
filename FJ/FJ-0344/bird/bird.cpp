#include<bits/stdc++.h>
#define int long long
const int N=5005,mod=1e9+7;
int c,t;
int n,p;
int a[N];
int qpow(int a,int k){
	int res=1;
	while(k){
		if(k&1) res=res*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return res;
}
using namespace std;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		if(c==0){
			int ans=qpow(p,0);
			for(int len=1;len<=n;len++){
				for(int i=1;i+len-1<=n;i++){
					for(int j=i;j<=i+len-1;j++){
//						cout<<len<<' '<<j<<'\n';
						ans=(ans+qpow(p,len*j))%mod;
					}
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}


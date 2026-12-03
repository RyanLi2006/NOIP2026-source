#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=2003;
int qpow(int a,int b){
	int ret=1;
	while(b){
		if(b&1)(ret*=a)%=mod;
		(a*=a)%=mod;b>>=1;
	}return ret;
}
int a[N],pw[N],b[N];
int f[N][N],dp[N][N];
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		int n,p;cin>>n>>p;int ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*n;
		if(n<=6){
			for(int j=0;j<pw[n];j++){
				for(int i=1;i<=n;i++){
					b[i]=j/pw[i-1]%n+1;
				}bool f=1;int s=0;
				for(int i=1;i<=n;i++){
					s+=b[i];
					if(b[i]==a[i])continue; 
					if(i>1){
						if(b[i]<i){
							if(b[i]!=b[i-1]){
								f=0;
							}
						}
					}if(i<n){
						if(b[i]>i){
							if(b[i]!=b[i+1]){
								f=0;
							}
						}
					}
				}if(f)(ans+=qpow(p,s))%=mod;
			}
		}cout<<ans<<'\n';
	}
	return 0;
}

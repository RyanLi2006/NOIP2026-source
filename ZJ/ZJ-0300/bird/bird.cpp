#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,MOD=1e9+7;
int n,p,c,t,a[N],d[N];
unordered_map<int,bool> vis;
int Pow(int a, int b){
	int ret=1,now=a;
	while(b){
		if(b&1) ret=ret*now%MOD;
		now=now*now%MOD;
		b/=2;
	}
	return ret;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		int hash=0;
		for(int i=1;i<=n;i++){
			d[i]=d[i-1]+a[i];
			hash=hash*(n+1)+a[i];
		}
		vis[hash]=1;
		int ans=Pow(p,d[n]);
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					hash=0;
					for(int i=1;i<=n;i++){
						if(i>=l&&i<=r) hash=hash*(n+1)+x;
						else hash=hash*(n+1)+a[i];
					}
					int sum=d[l-1]+d[n]-d[r]+x*(r-l+1);
					if(!vis[hash]){
						ans=(ans+Pow(p,sum))%MOD;
					}
					vis[hash]=1;
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

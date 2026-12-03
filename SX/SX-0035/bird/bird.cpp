#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=1e9+7;
ll c,T,n,p,ans,a[N];
ll qpow(ll a,ll b){
	ll ans=0;
	while(b){
		if(b&1)a=a*a%mod;
		b>>=1;
		ans=a*a%mod;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){
			if(a[1]==0)ans=1+p;
			else ans=p;
		}
		else if(n==2){
			for(int i=0;i<=n;i++){
				if(i==0&&a[1]!=0)continue;
				for(int j=0;j<=n;j++){
					if(j==0&&a[2]!=0)continue;
					ans=(ans+qpow(p,i+j))%mod;
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 2
1 2
0
2 2
1 2

*/
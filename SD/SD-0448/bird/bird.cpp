#include <bits/stdc++.h>
using namespace std;
const int N=5010;
typedef long long ll;
const int mod=1e9+7;
int sx[N];
ll a[N],b[N];
int c,t;
int n,p;
ll ans=0;
ll pw(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1==1){
			res=(res*a)%mod;
		}
		b>>=1;
		a=(a*a)%mod;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		//dfs(1);
		ll res=0;
		for(int i=1;i<=n;i++){
			res+=a[i];
		}
		cout<<pw(p,res);
	}
	return 0;
}

#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=5005,mod=1e9+7;
int c,T,n,a[N],ans[N],tot;
ll p;
ll qpow(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1)ret=(ret*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ret;
}
bool check(){
	return 1;
	/*
	int l[N],r[N];
	bool fxd[N];
	for(int i=1;i<=n;i++){
		if(ans[i]<i){
			for(int j=ans[i];j<=i;j++){
				if(l[j]=1){
					if(!fxd[i] && a[j]==ans[j] && )
				}
			}
		}
	}
	*/
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ans[i]=i;
		}
		do{
			if(check()){
				ll cnt=0;
				for(int i=1;i<=n;i++)cnt+=ans[i];
				tot=(tot+qpow(p,cnt))%mod;
			}
		}while(next_permutation(ans+1,ans+n+1));
		cout<<tot<<endl;
	}
	return 0;
}

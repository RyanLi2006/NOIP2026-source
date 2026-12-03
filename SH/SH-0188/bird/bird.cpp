#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5009;
const ll MOD=1000000007;
ll c,t,n,p,ans;
ll cont[N];
ll a[N];
bool vst[N];
ll poww(ll und,ll onn){
	ll ret=1;
	for(int i=1;i<=onn;++i){
		ret=ret*und;
		ret%=MOD;
	} 
	return ret;
}
void plc(ll place){
	if(place==n+1){
		ll sum=0;
		bool ok=1;
		for(int i=1;i<=n;++i){
			sum=sum+a[i];
			if(a[i]!=cont[i]) ok=0;
		}
		if(ok) return ;
		ans+=poww(p,sum);
		ans%=MOD;
		return ; 
	}
	plc(place+1);
	if(!vst[place]){
		for(int l=1;l<=place;++l){
			if(!vst[l]){
				for(int r=place;r<=n;++r){
					if(!vst[r]){
						for(int j=l;j<=r;++j){
							a[j]=place;
							vst[j]=1;
						}
						plc(place+1);
						for(int j=l;j<=r;++j){
							a[j]=cont[j];
							vst[j]=0;
						}
					}
				}
			}
		}
	}
	
}
void solve(){
	plc(1);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>cont[i];
		for(int i=1;i<=n;++i) a[i]=cont[i];
		solve();
		ll sum=0;
		for(int i=1;i<=n;++i){
			sum=sum+cont[i];
		}
		ans+=poww(p,sum);
		ans%=MOD;
		cout<<ans<<endl;
	}
	return 0;
}


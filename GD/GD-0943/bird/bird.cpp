#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll M=1e9+7;
const int N=5e3+100;
ll ksm(ll d,ll z){
	ll base=d,ret=1;
	while(z){
		if(z&1ll) ret=ret*base%M;
		base=base*base%M;
		z>>=1ll; 
	}
	return ret;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr); 
	int c,t;
	cin>>c>>t;
	while(t--){
		ll n,p,ans=0;
		cin>>n>>p;
		vector<ll>a(n+1,-1);
		for(int i=1;i<=n;i++) {
			cin>>a[i];
			ans+=a[i];
		}
		set<vector<ll> >st;
		st.insert(a);
		ans=ksm(p,ans)%M;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					ll s=0;
					vector<ll>vs(n+1,-1);
					for(int i=1;i<=n;i++){
						if(l<=i&&i<=r) {
							s+=x;
							vs[i]=x;
						}
						else {
							s+=a[i];
							vs[i]=a[i];
						}
					}
					if(st.find(vs)==st.end()){
						st.insert(vs);
						ans=(ans+ksm(p,s))%M;
					}
				}
			}
		}
		cout<<ans<<"\n";
	}
	
	return 0;
} 

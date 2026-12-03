#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int mod=1e9+7;
ll qp(int x,ll k){
	ll res=1;
	x%=mod;
	while(k){
		if(k&1) res=(res*x)%mod;
//		cout<<res<<"   "<<x<<"    "<<k<<"####"<<'\n';
		x=(x*x)%mod;
		k>>=1;
	}
	return res;
}
int main(){
//	ios::sync_with_stdin(0);
//	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		vector<int> a(n+5,0);
		vector<vector<int>> zh;
		int sum=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			sum+=a[i];
		}
		zh.push_back(a);
		ll ans=0;
		ans+=qp(p,sum);
		for(auto y:zh){
			for(int l=1;l<=n;++l){
				for(int r=l;r<=n;++r){
					
					for(int x=l;x<=r;++x){
//						vector<int> ny=y;
						sum=0;
						for(int i=0;i<n;++i){
							if(i>=l-1 && i<=r-1) y[i]=x,sum+=x;
							else sum+=y[i];
//							cout<<y[i]<<"%%%%%% ";
						}
//						cout<<'\n';
						bool is_ap=0;
						for(auto i:zh){
//							for(auto em:i) cout<<em<<"$$$$ ";
							if(i==y){
								is_ap=1;
								break;
							}
						}
						if(!is_ap) zh.push_back(y),ans+=qp(p,sum);
//						cout<<p<<"  "<<sum<<"   "<<qp(p,sum)<<'\n';
					}
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
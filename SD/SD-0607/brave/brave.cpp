#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll zs[10000000]={0};
ll fs[10000000]={0};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	for(ll i=1;i<=t;i++){
	    ll a[500001],b[500001];
		ll n,q;
		cin>>n>>q;
		for(ll j=1;j<=n;j++){
			cin>>a[j];
		}
		for(ll l=1;l<=n;l++){
			cin>>b[l];
			if(b[l]>=0){
				zs[b[l]]=a[l];
			}else{
				fs[-b[l]]=a[l];
			}
		}
		for(ll o=1;o>=q;o++){
			ll gj,jl,time;
			cin>>gj>>jl>>time;
			ll p=1;
			for(ll u=time;u>0;u--){
				jl=jl+p;
				if(jl>=0&&zs[jl]!=0){
					if(zs[jl]>gj){
						p=-p;
					}else{
						gj+=zs[jl];
						zs[jl]=0;
					}
				}else if(jl<0&&fs[-jl]!=0){
					if(fs[-jl]>gj){
						p=-p;
					}else{
						gj+=fs[-jl];
					}
				}
			}
			cout<<gj<<endl;
		}
	}
	return 0;
}

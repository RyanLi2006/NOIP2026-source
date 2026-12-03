#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e4+5;
int main(){
	freopen("brave.in","r",stdin);
	freoprn("brave.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		ll a[N];
		for(ll i=1;i<=n;i++){
			cin>>a[i];//攻击力 
		}
		ll x[N];
		for(ll i=1;i<=n;i++){
			cin>>x[i];//位置 
		}
		ll b[N],y[N],r[N];
		for(ll i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];//攻击力 位置 时间 
		}
		ll ans=1;
		ll xm=x[n],xc=x[1];
		for(ll i=1;i<=q;i++){			
			if(y[i]>xm){
				ans=b[i];
			}
			else if(y[i]<xc){
				ll d=y[i],ra=r[i],g=b[i];
				for(ll j=1;j<=n;j++){
					if(d!=x[j]){
						ra=ra-x[j]+d;
						d=x[j];
					}
					if(d==x[j]){
						if(ra>=0){
							if(g>=a[j]){
								g+=a[j];
								ans=g;
							}else{
								ans=g;
							}
						}
					}
				}	
			}
			else{
				ll d=y[i],ra=r[i],g=b[i],qq=d;
				for(ll j=d;j<=x[n];j++){
					d=qq;
					if(d!=x[j]){
						ra-=x[j]-d;
						d=x[j];
					}
					if(d==x[j]){
						if(ra>=0){
							if(g>=a[j]){
								g+=a[j];
								ans=g;
							}else{
								qq=x[j];
								ll pos;
								for(ll k=1;k<=n;k++){
									if(x[k]<y[i]) pos=k;
								}
								for(ll k=pos;k>=xc;k--){
									ra-=d-x[k];
									d=x[k];
									if(ra<0){
										ans=g;
									}else{
										if(a[k]>g){
											ans=g;
										}else{
											g+=a[k]; 
											ans=g;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

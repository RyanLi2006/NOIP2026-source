#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,b[500005],y[500005],r[500005],mp1[5000006],mp2[5000006];
struct s{
	ll a,x;
}m[500005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll f=-1;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>m[i].a;
		}
		for(ll i=1;i<=n;i++){
			cin>>m[i].x;
			if(m[i].x<0){
				mp1[f*m[i].x]=m[i].a;
			}else{
				mp2[m[i].x]=m[i].a;
			}
		}
		for(ll i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(ll i=1;i<=q;i++){
			ll yy=y[i],bb=b[i];
			ll fx=1;
			for(ll j=0;j<=r[i];j++){	
				if(yy<0){
					if(mp1[f*yy]>0){
						
						if(mp1[f*yy]<=bb){
							bb+=mp1[f*yy];
						}else{
							fx=f*fx;
						}
					}
				}else{
					if(mp2[yy]>0){
						if(mp2[yy]<=bb){
							bb+=mp2[yy];
						}else{
							fx=f*fx;
						}
					}
				}
				yy+=fx;
			}
			cout<<bb<<" ";
		}
	}
	return 0;
}

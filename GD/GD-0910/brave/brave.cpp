#include<bits/stdc++.h>
#define ll long long 
using namespace std;
struct data{
	ll a,x,s;
}e[700001];
ll c,t,n,q,a[700001],x[700001],b,y,r,p,h[700001];


int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;++i) cin>>e[i].a;
		for(ll i=1;i<=n;++i){
			cin>>e[i].x;
			a[e[i].x]=e[i].a;
			e[i].s=1;
		}
		while(q--){
			ll i1=n+1;
			cin>>b>>y>>r;
			p=1;
			for(ll i=1;i<=n;++i) e[i].s=1;
			if(y<e[1].x) i1=1; 
			for(ll i=1;i<=n;++i){
				if(y>e[i-1].x && y<e[i].x){
					i1=i;
					break;
				}
			}
			for(ll i=i1;i<=n;++i){
				if(p==1 ){
					if(e[i].s==2) break;
					if(r>=e[i].x-y && e[i].s==1){
						r=r-(e[i].x-y);y=e[i].x;
						if(b>=e[i].a ){
							b+=e[i].a;
							e[i].s=0;
						} 
						else {
							p=0;i=i1;e[i].s=2;
						}
					}else break;
				}else{
					i-=2;
					if(e[i].s==2) break;
					if(r>=abs(e[i].x-y) && e[i].s==1){	
						r=r-abs(e[i].x-y);y=e[i].x;
						if(b>=e[i].a){
							b+=e[i].a;
							e[i].s=0;
						}
						else { 
							p=1;i=i1-1;e[i].s=2;
						}
					}else break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q;
const ll N=2e5+10;
map<ll , ll>p;
struct node{
	ll val,pla;
}a[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
			cin>>n>>q;
			ll x,y,z;
			p.clear();
			for(int i=1;i<=n;i++){
				a[i].pla=a[i].val=0;
			}
			for(int i=1;i<=n;i++){
				cin>>a[i].val;
			}
			for(int i=1;i<=n;i++){
				cin>>a[i].pla;
				p[a[i].pla]=a[i].val;
			}
			for(int i=1;i<=q;i++){
				cin>>x>>y>>z;
				ll l=y;
				ll r=y;
				ll kk=0;
				while(z--){
					if(kk==0){
						y++;
						if(p[y]<=x){
							if(y>r)
							x+=p[y];
						}
						else{
							kk=1;
						}
						r=max(r,y);
					}
					else{
						y--;
						if(p[y]<=x){
							if(y<l)
							x+=p[y];
						}
						else{
							kk=1;
						}
						l=min(l,y);
					}
				}
				cout<<x<<" ";
			}
		cout<<endl;
	}
}

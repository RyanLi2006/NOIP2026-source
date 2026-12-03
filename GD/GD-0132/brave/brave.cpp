#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll const maxn=5e5;
ll const maxk=18;
ll C,T,n,q;
ll a[maxn+1];
ll x[maxn+1];
ll su[maxn+1];
ll pl[maxk+1][maxn+1];
ll pr[maxk+1][maxn+1];
void sol(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	for(ll i=1;i<=n;i++){
		su[i]=su[i-1]+a[i];
		pl[0][i]=a[i];
		pr[0][i]=a[i];
	}
	for(ll j=1;j<=maxk;j++){
		for(ll i=1;i<=n;i++){
			ll r=i+(1<<(j-1));
			if(r>n){
				pr[j][i]=1e18;
				continue;
			}
			pr[j][i]=max(pr[j-1][i],pr[j-1][r]-(su[r-1]-su[i-1]));
		}
	}
	for(ll j=1;j<=maxk;j++){
		for(ll i=1;i<=n;i++){
			ll l=i-(1<<(j-1));
			if(l<1){
				pl[j][i]=1e18;
				continue;
			}
			pl[j][i]=max(pl[j-1][i],pl[j-1][l]-(su[i]-su[l]));
		}
	}
	while(q--){
		ll b,y,c;
		cin>>b>>y>>c;
		ll g=upper_bound(x+1,x+n+1,y)-x;
		if(g>n){
			cout<<b<<" ";
			continue;
		}
		ll nwl=g-1,nwr=g;
		ll fll=1,flr=1;
		while(1){
			if(nwr>n){
				break;
			}
			flr=0;
			for(ll j=maxk;j>=0;j--){
				ll r=nwr+(1<<j)-1;
				if(r>n||pr[j][nwr]>b||x[r]-y>c){
					continue;
				}
				c-=x[r]-y;
				b+=su[r]-su[nwr-1];
				y=x[r];
				nwr=r+1;
				flr=1;
			}
			if(nwr>n){
				break;
			}
			if(x[nwr]-y>c){
				break;
			}
			c-=x[nwr]-y;
			y=x[nwr];
			if(!fll&&!flr){
				break;
			}
			if(nwl<1){
				break;
			}
			fll=0;
			for(ll j=maxk;j>=0;j--){
				ll l=nwl-(1<<j)+1;
				if(l<1||pl[j][nwl]>b||y-x[l]>c){
					continue;
				}
				c-=y-x[l];
				b+=su[nwl]-su[l-1];
				y=x[l];
				nwl=l-1;
				fll=1;
			}
			if(nwl<1){
				break;
			}
			if(y-x[nwl]>c){
				break;
			}
			c-=y-x[nwl];
			y=x[nwl];
			if(!fll&&!flr){
				break;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		sol();
	}
	
	
	return 0;
}

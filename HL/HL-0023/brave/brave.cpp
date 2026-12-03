#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl "\n"
struct sss{
	ll b,x;
}a[500010];
ll n,q;
ll findx(ll x){
	ll l=1,r=n,mid=(l+r)/2;
	while(l<r){
		mid=(l+r)/2;
//		cout<<l<<" "<<r<<" "<<mid<<endl;
		if(a[mid].x<x) l=mid+1;
		else r=mid;
		mid=(l+r)/2;
	}
	return mid;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i].b;
		for(ll i=1;i<=n;i++) cin>>a[i].x;
//		for(ll i=1;i<=n;i++) cout<<a[i].x<<" ";
//		cout<<endl;
		ll b,y,r;
		while(q--){
			cin>>b>>y>>r;
			if(y>a[n].x){
				cout<<b<<" ";
				continue;
			}
//			cout<<"fr"<<endl;
			ll fr=findx(y);
//			cout<<fr<<"fr"<<endl;
			ll nx=y,nd=fr,f=1,ma=fr,mi=fr-1;
//			cout<<q<<"asdasadw"<<endl;
			while(r>=0){
				if(f==1){
					if(b<a[nd].b&&b<a[mi].b) break;
				}
				if(f==-1){
					if(b<a[nd].b&&b<a[ma].b) break;
				}
//				cout<<r<<"r"<<endl;
//				cout<<nd<<"nd"<<endl;
				if(nd>n||nd<1) break;
				r-=abs(a[nd].x-nx);
				if(r<0) break;
				nx=a[nd].x;
				if(b>=a[nd].b){
					b+=a[nd].b;
					nd+=f;
				}else{
					if(f==1){
						f=-1;
						ma=nd;
						nd=mi;
					}else{
						f=1;
						mi=nd;
						nd=ma;
					}
				}
			}
			cout<<b<<" ";
//			cout<<endl;
		}
		cout<<endl;
	}
	return 0;
}


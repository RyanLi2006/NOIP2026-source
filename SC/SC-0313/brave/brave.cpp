#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
const ll mx=5e5+10;
ll n,q,a[mx],x[mx],dis[mx];
ll c,t;
const ll inf=1e15+10;
ll first_low(ll f){
	ll l=1,r=n;
	ll ans=0;
	while(l<=r){
		ll mid=(l+r)/2;
		if(x[mid]<f){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans+1;
}
void operat(){
	cin>>n>>q;
	fill(a+1,a+mx-1,0);
	fill(x+1,x+mx-1,0);
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
		dis[i]=x[i]-x[i-1];
	}
	dis[n+1]=inf;
	dis[1]=inf;
	for(ll i=1,b,y,r;i<=q;i++){
		cin>>b>>y>>r;
		ll s=first_low(y);
		if(y>x[n]||r<x[s]-y){
			cout<<b<<" ";
			continue;
		}
		
		bool dir=1;
		ll fail=0;
		r-=x[s]-y;
		if(a[s]<=b) b+=a[s];
		else dir=0,fail=1;
		while(r>=dis[s+dir]&&fail<2){
			if(s==n&&dir==1){
				break;
			}
			if(s==1&&dir==0){
				break;
			}
			ll nxt=(dir==0)?s-1:s+1;
			r-=dis[s+dir];
			if(b>=a[nxt]) b+=a[nxt],fail=0;
			else dir=(dir==0)?1:0,fail++;
			s=nxt;
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		operat();
	}
	return 0;
} 
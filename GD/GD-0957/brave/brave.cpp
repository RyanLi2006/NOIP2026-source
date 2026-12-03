#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m;
ll gw[555555],gj[555555];
ll b,x,tt;
ll l,r,fx;
ll zzz(){
	l=r=0;
	for(ll i=1;i<n;i++){
		if(gw[i]<x&&gw[i+1]>x){
			l=i,r=i+1;
			break;
		}
	}
	if(x>gw[n]) return b;
	ll fl=0;
	while(tt>0){
		if(b<gj[l]&&b<gj[r]) return b;
		while(fx==1){
			if(r==n+1) return b;
			ll tx=gw[r]-x;
			tt-=tx,x=gw[r];
			if(tt<0) return b;
			if(b>=gj[r]) b+=gj[r],r++,fl=0;
			 else fx=-1,fl++;
		}
		if(!tt) break;
		while(fx==-1){
			if(l==0) return b;
			ll tx=x-gw[l];
			tt-=tx,x=gw[l];
			if(tt<0) return b;
			if(b>=gj[l]) b+=gj[l],l--,fl=0;
			 else fx=1,fl++;
		}
		if(fl==2) return b;
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld",&t);
	scanf("%lld",&t);
	for(ll ij=1;ij<=t;ij++){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&gj[i]);
		}
		for(ll i=1;i<=n;i++){
			ll a;
			scanf("%lld",&a);
			gw[i]=a;
		}
		for(ll k=1;k<=m;k++){
			scanf("%lld%lld%lld",&b,&x,&tt);
			l=r=x,fx=1;
			printf("%lld ",zzz());
		}
		puts("");
	}
}

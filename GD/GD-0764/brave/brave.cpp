#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll in(){
	ll ans=0,f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) ans=ans*10+c-'0';
	return ans*f;
}
ll C,T;
ll n,q;
ll a[500010],x[500010];
ll b,y,t,p;
ll mi(ll y){
	ll l=1,r=n,mid,ans=n+1;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]>=y) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
void work(ll t,ll d,ll l,ll r,ll cnt){
	if(d==1&&r>n) return;
	if(d==-1&&l<1) return;
	if(t<0) return;
	if(cnt>=2) return;
//	cout<<l<<' '<<r<<' '<<b<<'\n';
	if(d==1){
		if(b>=a[r]){
			b+=a[r];
			work(t-(x[r+1]-x[r]),1,l,r+1,0);
		}
		else work(t-(x[r]-x[l]),-1,l,r,cnt+1);
	}
	else{
		if(b>=a[l]){
			b+=a[l];
			work(t-(x[l]-x[l-1]),-1,l-1,r,0);
		}
		else work(t-(x[r]-x[l]),1,l,r,cnt+1);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=in();T=in();
	while(T--){
		n=in();q=in();
		for(ll i=1;i<=n;i++) a[i]=in();
		for(ll i=1;i<=n;i++) x[i]=in();
		while(q--){
			b=in();y=in(),t=in();
			p=mi(y);
			work(t-(x[p]-y),1,p-1,p,0);
			if(q>=1) printf("%lld ",b);
			else printf("%lld",b);
		}
		printf("\n");
	}
	return 0;
} 

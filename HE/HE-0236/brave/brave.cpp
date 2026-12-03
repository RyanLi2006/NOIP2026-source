#include<bits/stdc++.h>
#define ll long long
#define gc getchar
using namespace std;
ll read(){
	ll x=0,f=1;char c=gc();
	while(c<'0' or c>'9') {	if(c=='-') f=-1; c=gc(); }
	while(c>='0' and c<='9') { x=x*10+c-'0'; c=gc(); }
	return x*f;
}
const ll asd=2e5+50;
const ll inf=1e9+255;
ll c=0,t=0;
ll n,q; 
ll a[asd]={};
ll x[asd]={};
ll pre[asd]={};
bool no[asd]={};
ll minn=inf,maxx=-inf;
ll Rank(ll num){
	ll l=1,r=n,mid,ans=0;
	while(l<=r){
		ll mid=l+r>>1;
		if(x[mid]>num){
			r=mid-1;
		} else {
			l=mid+1;
			ans=mid;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(); t=read();
	while(t--){
		n=read(); q=read();
		maxx=-inf; minn=inf;
		for(ll i=1;i<=n;i++) a[i]=read(),pre[i]=pre[i-1]+a[i];
		for(ll i=1;i<=n;i++) {
			x[i]=read();
			maxx=max(maxx,x[i]);
			minn=min(minn,x[i]);
		}
		for(ll i=1;i<=q;i++){
			ll b,y,r;
			b=read(); y=read(); r=read();
			if(c>=15 and c<=17){
				ll tmp=Rank(y+r);
				for(ll j=1;j<=tmp;j++) {
					if(a[j]<=b) b+=a[j];
					else break;
				}
				cout<<b<<" ";
			} else {
				for(ll j=1;j<=n;j++) no[j]=false;
				ll right_=true;
				ll tmp=Rank(y);
				ll last=0;
				while(r){
					if(right_) tmp++;
					else tmp--;
					if(r-abs(x[tmp]-y)<0 or (y<=minn and !right_) or (y>=maxx and right_) or (a[tmp]>b and last>b)) break;
					r=r-abs(x[tmp]-y);
					if(a[tmp]<=b){
						if(!no[tmp]) b+=a[tmp];
						no[tmp]=true;
						y=x[tmp];
					}
					else y=x[tmp],right_^=1,last=a[tmp];
				}
				cout<<b<<" ";
			}
		}
		for(ll i=1;i<=n;i++) pre[i]=a[i]=x[i]=0;
		cout<<'\n';
	}
	return 0;
}

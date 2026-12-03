#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[500005],x[500005];
ll pre[500005],vR[500005],vL[500005];
ll n,q;
ll Rfind(ll l,ll r,ll x){
	for(ll i=l;i<=r;i++){
		if(vR[i]>x) return i;
	}
	return n+1;
}
ll Lfind(ll l,ll r,ll x){
	for(ll i=r;i>=l;i--){
		if(vL[i]>x) return i;
	}
	return 0;
}
void print(ll b,ll l,ll r,ll q){
	printf("%lld",b+max(0ll,pre[r]-pre[l-1]));
	if(q) putchar(' ');
}
int main(){
	freopen("brave2.in","r",stdin);
	freopen("brave_save.out","w",stdout);
	ll c,T; scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(ll i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(ll i=1;i<=n;i++) vR[i]=a[i]-pre[i-1],vL[i]=a[i]+pre[i];
		vR[n+1]=vL[0]=1e18;
		for(ll i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(q--){
			ll b,y; ll t; scanf("%lld%lld%lld",&b,&y,&t);
			ll st=lower_bound(x+1,x+n+1,y)-x-1;
			if(st==n){
				print(b,0,0,q); continue;
			}
			ll cur=0;
			ll L=st+1,R=Rfind(st+1,n+1,-pre[st]+b)-1,dir=1;
			if(L>R){
				cur+=x[L]-y;
				L=Lfind(0,st,pre[st]+b)+1;
				if(L>R){
					print(b,0,0,q); continue;
				}
				ll addT=x[R+1]-x[L];
				if(cur+addT>t){
					L=lower_bound(x+1,x+n+1,x[R+1]-t+cur)-x;
					print(b,L,R,q);
					continue;
				}
				cur+=addT;
				if(L!=1) dir=0;
				else{
					print(b,L,R,q);
					continue;
				}
			}
			else{
				ll addT=x[R]-y;
				if(cur+addT>t){
					R=upper_bound(x+1,x+n+1,t-cur+y)-x-1;
					print(b,L,R,q);
					continue;
				}
				cur+=addT;
				if(R!=n) dir=0;
				else{
					print(b,L,R,q);
					continue;
				}
			}
			bool matched=1;
			while(!(L==1&&R==n)){
				if(dir){
					ll stp=Rfind(R,n+1,-pre[L-1]+b);
					ll addT=x[stp-1]-x[L];
					if(cur+addT>t){
						R=max(R,upper_bound(x+R,x+n+1,t-cur+x[L])-x-1);
						break;
					}
					if(stp-1<=R){
						if(!matched) break;
						matched=0; cur+=x[stp]-x[L]+(x[stp]-x[stp-1]);
					}
					else matched=1,cur+=addT;
					R=stp-1;
					if(R!=n) dir^=1;
					else break;
				}
				else{
					ll stp=Lfind(0,L,pre[R]+b);
					ll addT=x[R]-x[stp+1];
					if(cur+addT>t){
						L=min(L,lower_bound(x+L,x+n+1,x[R]-t+cur)-x);
						break;
					}
					if(stp+1>=L){
						if(!matched) break;
						matched=0; cur+=x[R]-x[stp]+(x[stp+1]-x[stp]);
					}
					else matched=1,cur+=addT;
					L=stp+1;
					if(L!=1) dir^=1;
					else break;
				}
			}
			print(b,L,R,q);
		}
		putchar('\n');
	}
	return 0;
}

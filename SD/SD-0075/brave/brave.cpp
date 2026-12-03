#include<bits/stdc++.h>
#define ll long long
const ll N=5e5+100;
using namespace std;
ll C,T,n,Q;
ll a[N],pos[N];
ll pre[N],mx[N];
ll L(ll x){
	ll l=1,r=n;
	ll best=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(pos[mid]<=x){
			best=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return best;
}
ll R(ll x){
	ll l=1,r=n;
	ll best=n+1;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(pos[mid]>=x){
			best=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return best;
}
ll fen(ll x,ll r){
	ll l=1,best=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(mx[mid]<=x){
			best=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return best;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&Q);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(ll i=1;i<=n;i++){
			scanf("%lld",&pos[i]);
		}
		for(ll i=1;i<=n;i++){
			mx[i]=max(mx[i-1],a[i]-pre[i-1]);
			pre[i]=pre[i-1]+a[i];
		}
		while(Q--){
			ll b,x,t;
			scanf("%lld%lld%lld",&b,&x,&t);
			if(x<pos[1]){
				ll dis=x+t;
				ll r=L(dis);
				b+=pre[fen(b,r)];
				printf("%lld",b);
				if(Q)printf(" ");
				continue;
			}
			ll flag=1,l=L(x),r=R(x),last1=-1,last2=-1;
			while(t){
				if(flag){
					if(r==n+1)break;
					if(pos[r]-x>t)break;
					t-=(pos[r]-x);
					x=pos[r];
					if(b>=a[r]){
						if(last1==r){
							last1=last2;last2=-1;
						}
						b+=a[r];r++;
					}
					else{
						if(last1!=-1&&last2!=-1)break;
						if(last1!=-1)last2=r;
						else last1=r;
						flag=0;
					}
				}
				else{
					if(l==0)break;
					if(x-pos[l]>t)break;
					t-=(x-pos[l]);
					x=pos[l];
					if(b>=a[l]){
						if(last1==l){
							last1=last2;last2=-1;
						}
						b+=a[l];l--;
					}
					else{
						if(last1!=-1&&last2!=-1)break;
						if(last1!=-1)last2=l;
						else last1=l;
						flag=1;
					}
				}
			}
			
			printf("%lld",b);
			if(Q)printf(" ");
		}
		printf("\n");
	}
	return 0;
}

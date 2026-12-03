#include<bits/stdc++.h>
#define ll long long
using namespace std;
bool cx;
ll c,t,n,q,b,y,j,l,r,mid,d,e;
ll a[500005];
ll x[500005];
int le(){
	j-=y-x[l];
	if(j<0) return 0;
	y=x[l];
	if(b>=a[l]){
		b+=a[l--];
		return d=1;
	}
	return 2;
}
int ri(){
	j-=x[r]-y;
	if(j<0) return 0;
	y=x[r];
	if(b>=a[r]){
		b+=a[r++];
		return e=1;
	}
	return 2;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(ll i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			x[i]+=1e9;
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&j);
			y+=1e9;cx=l=1;r=n;
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			if(y<x[1]) l=0,r=1; 
			else while(1){
				mid=(l+r)/2;
				if(mid==l) break;
				if(x[mid]>=y) r=mid;
				if(x[mid]<=y) l=mid;
			}
			while(l>0 || r<=n){
				if(d==2 && e==2) break;
				if(cx){
					if(r>n) break;
					d=ri();
					if(d==2) cx=!cx;
					if(!d) break;
				}
				else if(l>0){
					e=le();
					if(e==2) cx=!cx;
					if(!e) break;
				}else break;
			}
			printf("%lld ",b);
		}
		putchar('\n');
	} 
	return 0;
}

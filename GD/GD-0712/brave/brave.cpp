#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q,a[500005],x[500005];
bool iskilled[500005];
ll findp(ll now,ll d){
	ll res=1e9;
	if(d==0)res*=-1;
	for(ll l=1,r=n+5,mid=(l+r)/2;l<=r;mid=(l+r)/2){
		if(d){
			if(now<=x[mid]&&!iskilled[mid]){
				res=min(mid,res);
				r=mid-1;
			}
			else l=mid+1;
		}
		else{
			if(now>=x[mid]&&!iskilled[mid]){
				res=max(mid,res);
				l=mid+1;
			}
			else r=mid-1;
		}
	}
	if(res>n||res<1)return 0;
	if(d&&x[res]<now)return n+1;
	if(!d&&x[res]>now)return -1;
	if(d&&x[res]==now&&!iskilled[res])res++;
	else if(!d&&x[res]==now&&!iskilled[res])res--; 
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);while(t--){
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(ll b,y,r,d,k;q--;){
			for(int i=1;i<=n;i++)iskilled[i]=0;
			scanf("%lld %lld %lld",&b,&y,&r);ll lastb=-1;d=1;
			while(r){
				k=findp(y,d);
				if(k>n||k<1)break;
				if(labs(x[k]-y)>r)break;
				if(a[k]<=b){
					iskilled[k]=1;
					b+=a[k];
				}
				else{
					d^=1;
					if(lastb==b)break;
				}
				lastb=b;
				r-=labs(x[k]-y);
				y=x[k];
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}

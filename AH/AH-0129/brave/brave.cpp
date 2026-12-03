#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,q;
int a[200005];
int x[200005];

ll read(){
    ll an=0,f=1;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0' && c<='9'){
        an=an*10+c-'0';
        c=getchar();
    }
    return an*f;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	ll b,y,r;
	if(c>=15 && c<=17){
		ll asum[200005],bsum[200005],xsum[200005];
		while(t--){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]);
			for(int i=1;i<=n;i++) scanf("%d",&x[i]);
			for(int i=1;i<=n;i++) asum[i]=0,bsum[i]=0,xsum[i]=0;
			for(int i=1;i<=n;i++) asum[i]=asum[i-1]+1ll*a[i];
			for(int i=1;i<=n;i++) bsum[i]=max(bsum[i-1],a[i]-asum[i-1]);
			for(int i=2;i<=n;i++) xsum[i]=xsum[i-1]+1ll*(x[i]-x[i-1]);
			while(q--){
				b=read(),y=read(),r=read();
				int mnb=upper_bound(bsum+1,bsum+n+1,b)-bsum-1;
				int mnx=lower_bound(xsum+1,xsum+n+1,r-(x[1]*1ll-y))-xsum;
				ll ans=b+asum[min(mnb,mnx)];
				printf("%lld ",ans);
			}
			puts("");
		}
		return 0;
	}
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		while(q--){
			bool f=1;
			int nl,nr;
			b=read(),y=read(),r=read();
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					nl=i-1,nr=i;
					break;
				}
			}
			while(1){
				if(f==1){
					if(r<x[nr]-y || nr>n) {printf("%lld ",b);break;}
					r-=1ll*(x[nr]-y);
					y=x[nr];
					if(b<a[nr]) f=0;
					else{
						b+=1ll*a[nr];
						nr++;
					}
				}
				else{
					if(r<y-x[nl] || nl<1) {printf("%lld ",b);break;}
					r-=1ll*(y-x[nl]);
					y=x[nl];
					if(b<a[nl]){
						if(b<a[nr]) {printf("%lld ",b);break;}
						else f=1;
					}
					else{
						b+=1ll*a[nl];
						nl--;
					}
				}
			}
		}
		puts("");
	}
	
	return 0;
}

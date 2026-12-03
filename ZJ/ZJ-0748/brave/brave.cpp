#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,a[500050],x[500050],s[500050],maxx[500050];
int solve1(int b,int y,int t){
	int l,r=lower_bound(x+1,x+n+1,y)-x,f=1;
	l=r-1;
	t-=x[r]-y;
	while(t>=0){
		if(a[r]>b&&a[l]>b) break;
		if(f&&r>n) break;
		if(!f&&l<1) break;
		if(f){
			if(b>=a[r]){
				b+=a[r];
				r++;
				if(r>n) break;
				t-=x[r]-x[r-1];
			}else t-=x[r]-x[l],f^=1;
		}else{
			if(b>=a[l]){
				b+=a[l];
				l--;
				if(l<1) break;
				t-=x[l+1]-x[l];
			}else t-=x[r]-x[l],f^=1;
		}
	}
	return b;
}
void initializeC(){
	maxx[0]=-1e18;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		maxx[i]=max(maxx[i-1],a[i]-s[i-1]);
	}
}
int solve2(int b,int y,int t){
	t-=x[1]-y;
	if(t<0) return b;
	return b+s[min(upper_bound(maxx+1,maxx+n+1,b)-maxx-1,upper_bound(x+1,x+n+1,x[1]+t)-x-1)];
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		if(15<=c&&c<=17) initializeC();
		while(q--){
			int b,y,t;
			scanf("%lld%lld%lld",&b,&y,&t);
			if(15<=c&&c<=17) printf("%lld ",solve2(b,y,t));
			else printf("%lld ",solve1(b,y,t));
		}
		puts("");
	}
	return 0;
}
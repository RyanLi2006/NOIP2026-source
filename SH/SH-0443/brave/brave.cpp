#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int C,T,n,q;
int a[N],x[N],c[N];
pair<int,int> p[N];
int sum[N],mini[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			c[i]=a[i]-sum[i-1];
			p[i]={c[i],i};
		}
		sort(c+1,c+n+1);
		sort(p+1,p+n+1);
		mini[n+1]=n+1;
		for(int i=n;i>=1;i--)
			mini[i]=min(mini[i+1],p[i].second);
		while(q--){
			int b,y,t;
			scanf("%lld%lld%lld",&b,&y,&t);
			int r=upper_bound(x+1,x+n+1,y)-x;
			if(r==1){
				y=upper_bound(x+1,x+n+1,y+t)-x-1;
				int pos=upper_bound(c+1,c+n+1,b)-c;
				y=min(y,mini[pos]-1);
				printf("%lld ",b+sum[y]);
				continue;
			}
			int l=r-1;
			bool op=1;
			while((op&&r<=n)||(!op&&l>=1)){
				if(op){
					t-=x[r]-y;
					if(t<0) break;
					y=x[r];
					if(b>=a[r]){
						b+=a[r];
						r++;
					}
					else{
						if(b<a[l]) break;
						op=0;
					}
				}
				else{
					t-=y-x[l];
					if(t<0) break;
					y=x[l];
					if(b>=a[l]){
						b+=a[l];
						l--;
					}
					else{
						if(b<a[r]) break;
						op=1;
					}
				}
			}
			printf("%lld ",b);
		}
		puts("");
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int a[N],x[N],ri[N],sum[N];
struct node{
	int id,b,y,r,ans;
}c[N];
bool cmp(node a,node b){
	if(a.y==b.y){
		if(a.b==b.b){
			return a.r<b.r;
		}
		return a.b<b.b;
	}
	return a.y<b.y;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&c[i].b,&c[i].y,&c[i].r);
			c[i].id=i;
			int l=1,r=n+1,ns=n+1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(c[i].y<=x[mid]){
					r=mid-1;
					ns=mid;
				}
				else{
					l=mid+1;
				}
			}
			c[i].r-=x[ns]-c[i].y;
			c[i].y=ns;
		}
//		sort(c+1,c+1+q,cmp);
		for(int i=1;i<=q;i++){
			int t=1,r=c[i].y,l=c[i].y,lr=r,ll=l;
			while(1){
				if(t){
					for(;r<=n;r++){
						if(c[i].b<a[r]||c[i].r<x[r]-x[c[i].y]){
							break;
						}
					}
					c[i].b+=sum[r-1]-sum[c[i].y-1];
					c[i].r-=x[r-1]-x[c[i].y-1];
					if(c[i].r<=0){
						break;
					}
					if(r>n){
						break;
					}
					c[i].y=r;
					t^=1;
//					int l=c[i].y,r=n;
//					while(l<=r){
//						int mid=(l+r)>>1;
//						if()
//					}
				}
				else{
					for(;l>=1;l--){
						if(c[i].b<a[l]||c[i].r<x[l]-x[c[i].y]){
							break;
						}
					}
					c[i].b+=sum[l+1]-sum[c[i].y+1];
					c[i].r-=x[l+1]-x[c[i].y+1];
					if(c[i].r<=0){
						break;
					}
					if(l<1){
						break;
					}
					c[i].y=l;
					t^=1;
				}
				if(lr==r&&ll==l){
					break;
				}
				lr=r,ll=l;
			}
			printf("%lld ",c[i].b);
		}
		putchar('\n');
	}
	return 0;
}

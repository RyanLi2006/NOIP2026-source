#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=6e5+10;
#define int long long
int a[N],c[N],n,q,id,T;
bool st[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		a[0]=a[n+1]=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		c[0]=-2e9,c[n+1]=2e9;
		for(int i=1;i<=n;i++){
			scanf("%lld",&c[i]);
		}
		while(q--){
			int y;
			LL b,x;
			scanf("%lld%lld%lld",&b,&y,&x);
			for(int i=0;i<=n+1;i++) st[i]=false;
			int l=0,r=n+1,res1=-1,res2=-1;
			while(l<=r){
				int mid=l+r>>1;
				if(c[mid]<=y){
					res1=mid;
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			l=0,r=n+1;
			while(l<=r){
				int mid=l+r>>1;
				if(c[mid]>=y){
					res2=mid;
					r=mid-1;
				}else{
					l=mid+1;
				}
			}
			l=res1,r=res2;
//			printf("r = %lld %lld %lld\n",r,c[r],y);
			int k=1,p;
			if(a[r]<=b){
				if(c[r]-y<=x){
					b+=a[r];
					x-=(c[r]-y);
					p=r;
				}else{
					printf("%lld ",b);
					continue;
				}
			}else{
				if(a[l]<=b){
					if(c[r]-y+c[r]-c[l]<=x){
						x-=(c[r]-y+c[r]-c[l]);
						p=l;
						b+=a[l];
						k=-1;
					}else{
						printf("%lld ",b);
						continue;
					}
				}else{
					printf("%lld ",b);
					continue;
				}
			}
			st[p]=true;
//			printf("b = %lld %lld %lld\n",b,p,x);
//			puts("iMya");
			while(true){
				if(p<1||p>n||x<=0) break;
//				puts("jmh");
				if(a[p-1]>b&&a[p+1]>b) break;
//				puts("tfeng");
				if(k==1){
					if(c[p+1]-c[p]>x) break;
					if(a[p+1]<=b){
						x-=(c[p+1]-c[p]);
						if(!st[p+1]) b+=a[p+1];
						p++;
						st[p]=true;
//						printf("p = %lld\n",p);
					}else{
						x-=(c[p+1]-c[p]);
						k=-1;
						p++;
					}
				}else{
					if(c[p]-c[p-1]>x) break;
					if(a[p-1]<=b){
						x-=(c[p]-c[p-1]);
						if(!st[p-1]) b+=a[p-1];
						p--;
						st[p]=true;
//						printf("p = %lld\n",p);
					}else{
						x-=(c[p]-c[p-1]);
						k=1;
						p--;
					}
				}
			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
	return 0;
}

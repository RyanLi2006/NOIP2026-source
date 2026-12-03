#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,T,sum[200005],e[200005];
struct node{
	int a,x,pre,nxt;
}f[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				scanf("%lld",&f[i].a);
				sum[i]=sum[i-1]+f[i].a;
				e[i]=max(e[i-1],f[i].a-sum[i-1]);
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&f[i].x);
			}
			int b,y,r;
			for(int i=1;i<=q;i++){
				scanf("%lld%lld%lld",&b,&y,&r);
				if(b>=e[n]){
					if(r>=f[n].x-y){
						printf("%lld ",b+sum[n]);
					}else{
						int l=1,R=n,res=0;
						while(l<=R){
							int mid=(l+R)>>1;
							if(r>=f[mid].x-y){
								res=mid;
								l=mid+1;
							}else{
								R=mid-1;
							}
						}
						printf("%lld ",b+sum[res]);
					}
				}else{
					int l=1,R=n,res=0;
					while(l<=R){
						int mid=(l+R)>>1;
						if(b>=e[mid]){
							res=mid;
							l=mid+1;
						}else{
							R=mid-1;
						}
					}
					if(r>=f[res].x-y){
						printf("%lld ",b+sum[res]);
					}else{
						int l=1,R=res,res2=0;
						while(l<=R){
							int mid=(l+R)>>1;
							if(r>=f[mid].x-y){
								res2=mid;
								l=mid+1;
							}else{
								R=mid-1;
							}
						}
						printf("%lld ",b+sum[res2]);
					}
				}
			}
			printf("\n");
		}else{
			for(int i=1;i<=n;i++){
				scanf("%lld",&f[i].a);
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&f[i].x);
				f[i].pre=i-1,f[i].nxt=i+1;
			}
			f[0].a=0,f[n+1].a=0,f[n+1].x=f[n].x+1;		
			
			int b,y,r;
			for(int i=1;i<=q;i++){
				for(int j=1;j<=n;j++){
					f[j].pre=j-1,f[j].nxt=j+1;
				}
				scanf("%lld%lld%lld",&b,&y,&r);
				int flag=1,now=y;
				if(y>f[n].x){
					printf("%lld ",b);
					continue;
				}
				int l=1,R=n,res=0;
				while(l<=R){
					int mid=(l+R)>>1;
					if(f[mid].x>now) res=mid,R=mid-1;
					else l=mid+1;
				}
				if(f[res].x-now>r){
					printf("%lld ",b);
					continue;
				}
				r-=(f[res].x-now),now=res;
				while(r>=0){
					if(f[now].a<=b){
						b+=f[now].a;
						if(flag==1&&f[now].nxt==n+1){
							printf("%lld ",b);
							break;
						}else if(flag==-1&&f[now].pre==0){
							printf("%lld ",b);
							break;
						}else{
							f[f[now].pre].nxt=f[now].nxt;
							f[f[now].nxt].pre=f[now].pre;
						}
					}else{
						flag*=(-1);
						if(flag==1&&f[now].nxt==n+1){
							printf("%lld ",b);
							break;
						}else if(flag==-1&&f[now].pre==0){
							printf("%lld ",b);
							break;
						}else if(flag==1&&f[f[now].nxt].a>b){
							printf("%lld ",b);
							break;
						}else if(flag==-1&&f[f[now].pre].a>b){
							printf("%lld ",b);
							break;
						}
					}
					if(flag==1){
						if(f[now].nxt==n+1){
							printf("%lld ",b);
							break;
						}
						if(f[f[now].nxt].x-f[now].x>r){
							printf("%lld ",b);
							break;
						}
						r-=(f[f[now].nxt].x-f[now].x);
						now=f[now].nxt;
					}else{
						if(f[now].pre==0){
							printf("%lld ",b);
							break;
						}
						if(f[now].x-f[f[now].pre].x>r){
							printf("%lld ",b);
							break;
						}
						r-=(f[now].x-f[f[now].pre].x);
						now=f[now].pre;
					}
				}
			}
			printf("\n");
		}
	}
	return 0;
}

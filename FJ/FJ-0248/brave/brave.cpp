#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define D 17
int c,t,n,y,q,lx,rx;
long long b,r,now,x[N],a[N],ab[N];
bool face=1,lw=1,rw=1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int w=1;w<=t;w++){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		for(int i=n;i>=1;i--)
			ab[i]=ab[i+1]+a[i];
		for(int i=2;i<=n;i++)
			a[i]+=a[i-1];
		x[n+1]=x[0]=a[n+1]=ab[n+1]=a[0]=ab[0]=0;
		for(int i=1;i<=q;i++){
			scanf("%lld%d%lld",&b,&y,&r);
			face=lw=rw=1;
			now=y;
			if(y<x[1]){
				rx=1;
				lx=lw=0;
			}
			else if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			else{
				int l=1,m=n;
				while(l<m){
					int mid=(l+m+1)>>1;
					if(x[mid]>now)m=mid-1;
					else l=mid;
				}
				lx=l;
				rx=l+1;
				lw=rw=1;
			}
			while((lw||rw)&&r>=0){
				if(face){
					if(rx>n){
						break;
					}
					if(lw==1)rw=1;
					int rem=rx;
					while(rw){
						int i=1;
						while(rx+i<=n&&x[rx+i]-now<=r&&a[rx+i]-a[rx-1]<=b){
							i*=2;
						}
						i/=2;
						if(i==0){
							if(x[rx+i]-now<=r&&a[rx+i]-a[rx-1]<=b){
								b+=a[rx+i]-a[rx-1];
								rx++;
							}
							else{
								rw=0;
							}
						}
						else{
							b+=a[rx+i]-a[rx-1];
							rx+=i;rx++;
						}
						r-=(x[rx]-now);
						now=x[rx];
						if(rx==n+1){
							break;
						}
					}
					if(rx!=rem)rw=1;
					if(rw==0){
						r-=(x[rx]-now);
						now=x[rx];
					}
					if(rx==n+1){
						break;
					}
					face=!face;
				}
				else{
					if(lx<1){
						break;
					}
					int rem=lx;
					if(rw==1)lw=1;
					while(lw){
						int i=1;
						while(lx-i>=1&&now-x[lx-i]<=r&&ab[lx-i]-ab[lx+1]<=b){
							i*=2;
						}
						i/=2;
						if(i==0){
							if(now-x[lx]<=r&&ab[lx]-ab[lx+1]<=b){
								b+=ab[lx]-ab[lx+1];
								lx--;
							}
							else{
								lw=0;
							}
						}
						else{
							b+=ab[lx-i]-ab[lx+1];
							lx-=(i+1);
						}
						r-=(now-x[lx]);
						now=x[lx];
						if(lx==0)break;
					}
					if(lx!=rem)lw=1;
					if(lw==0){
						r-=(now-x[lx]);
						now=x[lx];
					}
					if(lx==0)break;
					face=!face;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	fclose(stdout);
	fclose(stdin);
	return 0;
}


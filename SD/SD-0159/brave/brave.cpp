#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q;
ll a[50005],w[50005],b,y,ti,ma,qz[50005];
void find(int z,ll k){
	if(z==1){
		int l=k,r=n,mid;
		while(l<=r){
			mid=l+r>>1;
			if(w[mid]-y>ti)r=mid-1;
			else l=mid+1;
		}
		b+=qz[r]-qz[k-1];
	}
	else{
		int l=1,r=k,mid;
		while(l<=r){
			mid=l+r>>1;
			if(y-w[mid]>=ti)l=mid+1;
			else r=mid-1;
		}
		b+=qz[k]-qz[r-1];
	}
	ti=-1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c<=9||c>=12){
		while(t--){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++)scanf("%lld",&w[i]);
			for(int i=1;i<=q;i++){
				scanf("%lld%lld%lld",&b,&y,&ti);
				int l=1,r=n,mid;
				while(l<=r){
					mid=l+r>>1;
					if(w[mid]>y)r=mid-1;
					else l=mid+1;
				}
				int f=1;
				while(ti>0){
					if(a[r]>b&&a[l]>b)break;
					if(f==1){
						for(;l<=n;l++){
							ti-=w[l]-y;
							y=w[l];
							if(ti<0)break;
							if(b>=a[l])b+=a[l];
							else break;
						}
						if(l>n)break;
						f=-1;
					}
					else{
						for(;r>=1;r--){
							ti-=y-w[r];
							y=w[r];
							if(ti<0)break;
							if(b>=a[r])b+=a[r];
							else break;
						}
						if(r<1)break;
						f=1;
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}
	else{
		while(t--){
			ma=0;
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				qz[i]=qz[i-1]+a[i];
				ma=max(ma,a[i]);
			}
			for(int i=1;i<=n;i++)scanf("%lld",&w[i]);
			for(int i=1;i<=q;i++){
				scanf("%lld%lld%lld",&b,&y,&ti);
				int l=1,r=n,mid;
				while(l<=r){
					mid=l+r>>1;
					if(w[mid]>y)r=mid-1;
					else l=mid+1;
				}
				int f=1;
				while(ti>0){
					if(a[r]>b&&a[l]>b)break;
					if(f==1){
						if(b>=ma)find(f,l);
						for(;l<=n;l++){
							ti-=w[l]-y;
							y=w[l];
							if(ti<0)break;
							if(b>=a[l])b+=a[l];
							else break;
							if(b>=ma){
								find(f,l+1);
								break;
							}
						}
						if(l>n)break;
						f=-1;
					}
					else{
						if(b>=ma)find(f,r);
						for(;r>=1;r--){
							ti-=y-w[r];
							y=w[r];
							if(ti<0)break;
							if(b>=a[r])b+=a[r];
							else break;
							if(b>=ma){
								find(f,r-1);
								break;
							}
						}
						if(r<1)break;
						f=1;
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}
	return 0;
}


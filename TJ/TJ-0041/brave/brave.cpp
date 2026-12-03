#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,x[500005],y,flag[500005];
long long a[500005],b,r,pre[500005],cha[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			cha[i]=0;
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			pre[i]=pre[i-1]+a[i];
			cha[i]=max(cha[i-1],a[i]-pre[i-1]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		while(q--){
			scanf("%lld%d%lld",&b,&y,&r);
			if(c>=15&&c<=17){
				if(b<a[1]||x[1]-y>r){
					printf("%lld ",b);
				}
				else if(x[n]-y<=r&&cha[n]<=b){
					printf("%lld ",b+pre[n]);
				}
				else{
					int ll=1,rr=n,mid,ansi;
					while(ll<=rr){
						mid=(ll+rr)>>1;
						if(x[mid]-y<=r){
							ll=mid+1;
							ansi=mid;
						}
						else{
							rr=mid-1;
						}
					}
					ll=1;
					rr=ansi;
					int ans=1;
					while(ll<=rr){
						mid=(ll+rr)>>1;
						if(cha[mid]<=b){
							ans=mid;
							ll=mid+1;
						}
						else{
							rr=mid-1;
						}
					}
					printf("%lld ",b+pre[ans]);
				}
				continue;
			}
			for(int i=1;i<=n;i++){
				flag[i]=0;
			}
			int p=0;
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					r-=(x[i]-y);
					p=i;
					break;
				}
			}
			if(r<0||(p==1&&b<a[1])||p==0){
				printf("%lld ",b);
				continue;
			}
			int sum=1;
			while(p>=1&&p<=n){
				if(flag[p]==1){
					p+=sum;
					continue;
				}
				if(a[p]<=b){
					b+=a[p];
					flag[p]=1;
					p+=sum;
				}
				else{
					sum=-sum;
					p+=sum;
				}
				if(p<1||p>n){
					break;
				}
				r-=(max(x[p-sum],x[p])-min(x[p-sum],x[p]));
				if(r<0){
					break;
				}
				if(sum==1&&a[p]>b&&a[p-1]>b){
					break;
				}
				if(sum==-1&&a[p]>b&&a[p+1]>b){
					break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
} 

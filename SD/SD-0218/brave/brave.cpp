#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T,n,q,x[N];
long long sum[N],a[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			scanf("%d",&x[i]);
		while(q--){
			int y;
			long long b,r;
			scanf("%lld%d%lld",&b,&y,&r);
			if(y<x[1]){
				r-=x[1]-y;
				y=1;
			}else if(y>x[n]){
				printf("%lld ",b);
				continue;
			}else{
				int L=1,R=n,ans=0;
				while(L<=R){
					int mid=L+R>>1;
					if(x[mid]<y){
						L=mid+1;
					}else{
						R=mid-1;
						ans=mid;
					}
				}
				r-=x[ans]-y;
				y=ans;
//				cout<<y<<' ';
			}
//			cout<<"*"<<y<<'*';
			if(r==0){
				if(a[y]<=b){
					printf("%lld ",b+a[y]);
				}else{
					printf("%lld ",b);
				}
			}else if(r<0){
				printf("%lld ",b);
			}else{
//				cout<<"**"<<y<<"**";
				int L=y-1,R=y;
				while(r>0){
					bool flag=0;
					int cnt=0;
					for(int i=R;i<=n;i++){
						if(x[i]-x[y]<r){
							if(a[i]>b){
								r-=x[i]-x[y];
								y=i; 
								R=i;
								break;
							}else{
								cnt++;
									b+=a[i];
								r-=x[i]-x[y];
								y=i;
								if(i==n){
									flag=1;
									break;
								}
							}
						}else if(x[i]-x[y]==r){
							flag=1;
							if(b>=a[i]){
								b+=a[i];
							}
							break;
						}else{
							flag=1;
							break;
						}
					}
//					if(vis[n]){
//						break;
//					}
					if(flag)
						break;
					for(int i=L;i>=1;i--){
						if(x[y]-x[i]<r){
							if(a[i]>b){
								r-=x[y]-x[i];
								y=i;
								L=i;
								break;
							}else{
								b+=a[i];
								r-=x[i]-x[y];
								y=i;
								cnt++;
								if(i==1){
									flag=1;
									break;
								}
							}
						}else if(x[i]-x[y]==r){
							flag=1;
							if(b>=a[i]){
								b+=a[i];
							}
							break;
						}else{
							flag=1;
							break;
						}
					}
					if(cnt==0)
						break;
//					if(vis[1]){
//						break;
//					}
					if(flag)
						break;
				}
				printf("%lld ",b);
			}
		}
		putchar('\n');
	}
	return 0;
} 

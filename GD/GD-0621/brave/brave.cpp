#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+5;
long long a[N],x[N],st[N],to[N],dc[N],c,t,n,q,cnt3;
bool vis[N],vis2[N];
long long jkabs(long long ty){
	if(ty<0)return -ty;
	return ty;
} 
int main(){
//	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		
		scanf("%lld%lld",&n,&q);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(long long i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(long long i=1,toward,st,yt,r;i<=q;i++){
			for(int j=1;j<=n;j++)vis2[j]=vis[j]=0;
			cnt3=0;
			toward=1;
			bool flag=1;
			scanf("%lld%lld%lld",&yt,&st,&r);
			long long nowxia=lower_bound(x+1,x+n+1,st)-x;
			if(nowxia>n||nowxia<1){
				printf("%lld ",yt);
				continue;
			}
			long long nowtrue=st;
			while(r>0){
				if(nowxia>n||nowxia<1){
					break;
				}
				
				
				if(toward){
					long long cnt=nowxia;
					for(long long j=nowxia;j<=n&&(r>0);j++){
						
					if(j==cnt&&!flag){					
						j++;
					}else{
						flag=0;
					}
					r-=jkabs(x[j]-nowtrue),nowtrue=x[j],nowxia=j;
					
					if(r<0)break;
					if(vis2[j])continue;
					if(yt>=a[j]){
						yt+=a[j];vis2[j]=1;
						if(j>=n){
							r=0;
						}
					}
					else{
						if(vis[j]){
							r=0;
						}
						
						toward=0,vis[j]=1;
						break;
					}
				}
				
				}else{
					for(long long j=nowxia-1;j>=1&&(r>0);j--){
						
						r-=jkabs(x[j]-nowtrue),nowtrue=x[j],nowxia=j;
						
						if(r<0)break;
						if(vis2[j])continue;
						if(yt>=a[j]){
							yt+=a[j];vis2[j]=1;
							if(j<=1)r=0;
						}
						else{
							if(vis[j])r=0;
							
							toward=1,vis[j]=1;
							break;
						}
					}
				}
				
			} 
			printf("%lld ",yt);
//		
		}
		printf("\n");
//		for(long long i=1;i<=n;i++){
//				清空
//		}
	}
	return 0;
	
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 9 5 7 1
-5 -2 1 4 7 9
6 0 10 
11 8 100
100 2 1
4 5 10000000
*/
//long long stc=1,stre=0;
//		for(long long i=1;i<=n;i++){
//			if(a[i]>stre){
//				
//				for(long long j=stc;j<i;j++){
//					to[j]=i-1;
//				}
//				stc=i,stre=a[i];
//			}else{
//				stre=a[i];
//			}
//		}
//		stc=n,stre=0;
//		for(long long i=n;i>=1;i--){
//			if(a[i]>stre){
//				
//				for(long long j=i+1;j<=stc;j++){
//					to[j]=i-1;
//				}
//				stc=i,stre=a[i];
//			}else{
//				stre+=a[i];
//			}
//		}
//		
//		for(long long i=1,toward;i<=q;i++){
//			toward=1;
//			scanf("%lld%lld%lld",&st,&yt,&r);
//			long long now=lower_bound(x+1,x+n+1,st)-x;
//			r-=x[now]-st,x--;
//			while(r){
//				if(toward){
//					if(now>a[now+1]){
//						if(r>x[to[now+1]]-x[now]){
//							r-=x[to[now+1]]-x[now];
//							now=to[now+1];
//							yt+=前缀和; 
//							if(now==n)break;
//						}else{
//							二分找第一个 
//						}
//					}
//					else toward=-1; 
//				}else{
//					if(now>a[now-1]){
//						if(r>x[to[now+1]]-x[now]){
//							r-=x[to[now+1]]-x[now];
//							now=to[now+1];
//						}else{
//							二分找第一个 
//						}
//					}
//					toward=1;
//					 
//				} 
//				
//			}
//			
//		}

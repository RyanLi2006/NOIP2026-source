#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long x[1000005],a[1000005],vis[1000005],flag[1000005],cnt[1000005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
            cnt[i]=x[i]-x[1];
        }
        while(q--){
            long long b,y,r,next=n+1,dir=1;
            scanf("%lld%lld%lld",&b,&y,&r);
            if(n>=50000){
				long long bas=x[1]-y;
				for(int i=1;i<=n;i++){
					if(bas+cnt[i]>r) break;
					if(b<a[i]) break;
					b+=a[i];
				}
				printf("%lld ",b);
				continue;
			}
            for(int i=1;i<=n;i++){
                if(x[i]>y){ 
					next=i;
					break;
				}
            }
            if(next==n+1){
                printf("%lld ",b);
                continue;
            }
            while(next>=1&&next<=n){
                r-=abs(x[next]-y);
                if(r<0) break;
                if(vis[next]){
                    y=x[next];
                    next+=dir;
                }else{
                    if(b>=a[next]){
                        b+=a[next];
                        vis[next]=1;
                        y=x[next];
                        next+=dir;
                    }else{
						if(flag[next]) break;
                        y=x[next];
                        dir=0-dir;
                        flag[next]=1;
                        next+=dir;
                    }
                }
            }
            printf("%lld ",b);
            for(int i=1;i<=n;i++){ 
				vis[i]=0;
				flag[i]=0;
			}
        }
        for(int i=1;i<=n;i++){
			cnt[i]=0;
		}
        printf("\n");
    }
    return 0;
}

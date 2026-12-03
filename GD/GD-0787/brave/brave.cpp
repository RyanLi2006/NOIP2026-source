#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
const int INF=0x3f3f3f3f3f3f3f3f;
int c,T,n,q,a[N],x[N],b,y,r,d[N];
map<int,int>mp;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--){
        mp.clear();
        int maxn=0;
        scanf("%lld %lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
            mp[x[i]]=a[i];
            maxn=max(maxn,x[i]);
        }
        while(q--){
            scanf("%lld %lld %lld",&b,&y,&r);
            if(y>maxn){
                printf("%lld ",b);
                continue;
            }
            if(c>=15&&c<=17){
                int i=1;
                while(x[i]<y){
                    i++;
                }
                for(;i<=n;i++){
                    if(x[i]<y){
                        continue;
                    }
                    int mv=x[i]-y;
                    if(r>=mv){
                        r-=mv;
                        y=x[i];
                        if(b>=a[i]){
                            b+=a[i];
                        }else{
                            break;
                        }
                    }else{
                        break;
                    }
                }
                printf("%lld ",b);
                continue;
            }
            for(int i=1;i<=n;i++){
                d[i]=a[i];
            }
            int p=1,bt1=0,bt2=0,i=1;
            while(x[i]<y){
                i++;
            }
            for(;i<=n;i+=p){
                if(i<1){
                    break;
                }
                if(d[i]==0){
                    continue;
                }
                int mv=x[i]-y;
                if(r>=mv){
                    r-=mv;
                    y=x[i];
                    if(b>=d[i]){
                        b+=d[i];
                        d[i]=0;
                    }else{
                        if(p==1){
                            if(b>=bt2){
                                bt1=d[i];
                                p=-p;
                            }else{
                                break;
                            }
                        }else{
                            if(b>=bt1){
                                bt2=d[i];
                                p=-p;
                            }else{
                                break;
                            }
                        }
                    }
                }else{
                    break;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
	}
	return 0;
} 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,c,n,q,s[500010],p[500010],sum[500010],val[500010];
int get(int l,int r){
    if(l>r){
        return 0;
    }
    return sum[r]-sum[l-1];
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        scanf("%lld %lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&s[i]);
            sum[i]=sum[i-1]+s[i];
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&p[i]);
        }
        if(c>=15&&c<=17){
            for(int i=1;i<=n;i++){
                val[i]=s[i]-sum[i-1];
            }
            for(int i=1;i<=n;i++){
                val[i]=max(val[i],val[i-1]);
            }
            for(int i=1;i<=q;i++){
                int x,y,z;
                scanf("%lld %lld %lld",&x,&y,&z);
                int pos=min(upper_bound(p+1,p+n+1,y+z)-p-1,upper_bound(val+1,val+n+1,x)-val-1);
                printf("%lld ",get(1,pos)+x);
            }
        }
        else{
            for(int i=1;i<=q;i++){
                int x,y,z;
                scanf("%lld %lld %lld",&x,&y,&z);
                int nowl=n+1,nowr=0,nowpos=y,nxt,st=1;
                while(1){
                    if(nowl==n+1){
                        if(st==1){
                            if(y>p[n]){
                                break;
                            }
                            nxt=lower_bound(p+1,p+n+1,y)-p;
                        }
                        else{
                            if(y<p[1]){
                                break;
                            }
                            nxt=upper_bound(p+1,p+n+1,y)-p-1;
                        }
                    }
                    else{
                        nxt+=st;
                    }
                    //printf("nowpos %lld nxt %lld\n",nowpos,nxt);
                    int dis=abs(nowpos-p[nxt]);
                    if(nxt>n||nxt<1||z<dis){
                        break;
                    }
                    if(get(nowl,nowr)+x<s[nxt]){
                        if(st==1){
                            if(nowl==1||get(nowl,nowr)+x<s[nowl==n+1?(int)(upper_bound(p+1,p+n+1,y)-p-1):nowl-1]){
                                break;
                            }
                            z-=dis;
                            nowpos=p[nxt];
                            st=-1;
                            nxt=nowl;
                            continue;
                        }
                        else{
                            if(nowr==n||get(nowl,nowr)+x<s[nowr+1]){
                                break;
                            }
                            z-=dis;
                            nowpos=p[nxt];
                            st=1;
                            nxt=nowr;
                            continue;
                        }
                    }
                    else{
                        z-=dis;
                        nowpos=p[nxt];
                        nowr=max(nowr,nxt);
                        nowl=min(nowl,nxt);
                    }
                }
                printf("%lld ",get(nowl,nowr)+x);
            }
        }
        printf("\n");
    }
    return 0;
}

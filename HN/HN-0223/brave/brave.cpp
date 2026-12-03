#include<bits/stdc++.h>
using namespace std;
const int N=6e5+100;
int c,T;
int n,q;
int x[N],pre[N],nxt[N];
long long a[N],beat,tim;
int y;
bool vis[N],flag;
void add(int idx){
    while(tim>0){
        for(;idx<=n;idx=nxt[idx]){
            if(beat>=a[idx]&&tim>=(x[idx]-y)){
                if(idx==n) flag=1;
                beat+=a[idx];
                tim-=(x[idx]-y);
                y=x[idx];
                nxt[pre[idx]]=nxt[idx];
                pre[nxt[idx]]=pre[idx];
            }else{
                break;
            }
        }
        if(flag) break;
        y=x[idx];
        idx=pre[idx];
        if(tim<(y-x[idx])||beat<a[idx]) break;
        for(;idx>=1;idx=pre[idx]){
            if(beat>=a[idx]&&tim>=(y-x[idx])){
                if(idx==1) flag=1;
                beat+=a[idx];
                tim-=(y-x[idx]);
                y=x[idx];
                pre[nxt[idx]]=pre[idx];
                nxt[pre[idx]]=nxt[idx];
            }else{
                break;
            }
        }
        if(flag) break;
        y=x[idx];
        idx=nxt[idx];
        if(tim<(x[idx]-y)||beat<a[idx]) break;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        flag=0;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
            pre[i]=i-1;
            nxt[i]=i+1;
        }
        for(int i=1;i<=q;i++){
            scanf("%lld%d%lld",&beat,&y,&tim);
            int idx=lower_bound(x+1,x+1+n,y)-x;
            if(idx>n){
                printf("%lld ",beat);
                continue;
            }
            add(idx);
            printf("%lld ",beat);
        }
        printf("\n");
    }
    return 0;
}

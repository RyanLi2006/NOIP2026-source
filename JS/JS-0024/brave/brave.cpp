#include<bits/stdc++.h>
#define int long long
#define N 500005
using namespace std;
int n,q,c,T,pre[N],suf[N],Log[N],stp[N][20],sts[N][20];
struct Ig{int id,val;}x[N];
struct Ty{int id,val,len;}Q[N];
Ty queryp(Ty u){
    if(u.val<x[u.id].val)return u;
    if(u.len<0)return u;
    int l=1,r=u.id;
    while(l<r){
        int mid=(l+r)/2;
        if(x[u.id].id-x[mid].id<=u.len)r=mid;
        else l=mid+1;
    }
    int a=l;
    l=1;
    r=u.id;
    while(l<r){
        int mid=(l+r)/2;
        int L=Log[u.id-mid];
        if(max(sts[mid][L],sts[u.id-(1<<L)+1][L])+suf[u.id+1]<=u.val)r=mid;
        else l=mid+1;
    }
    int b=l;
    int c=max(a,b);
    u.val+=suf[c]-suf[u.id+1];
    u.len-=x[u.id].id-x[c-1].id;
    u.id=c-1;
    return u;
}
Ty querys(Ty u){
    if(u.val<x[u.id].val)return u;
    if(u.len<0)return u;
    int l=u.id,r=n;
    while(l<r){
        int mid=(l+r+1)/2;
        if(x[mid].id-x[u.id].id<=u.len)l=mid;
        else r=mid-1;
    }
    int a=l;
    l=u.id;
    r=n;
    while(l<r){
        int mid=(l+r+1)/2;
        int L=Log[mid-u.id];
        if(max(stp[u.id][L],stp[mid-(1<<L)+1][L])+pre[u.id-1]<=u.val)l=mid;
        else r=mid-1;
    }
    int b=l;
    int c=min(a,b);
    u.val+=pre[c]-pre[u.id-1];
    u.len-=x[c+1].id-x[u.id].id;
    u.id=c+1;
    return u;
}
void solve9(){
    for(int i=1;i<=q;i++){
        int op=1,l=Q[i].id-1,r=Q[i].id;
        while(Q[i].len>=0){
            if(op&&Q[i].id>n||!op&&Q[i].id<1)break;
            int u=Q[i].id;
            if(Q[i].val>=x[u].val){
                Q[i].val+=x[u].val;
                if(op){
                    r++;
                    Q[i].len-=x[u+1].id-x[u].id;
                    Q[i].id++;
                }
                else{
                    l--;
                    Q[i].len-=x[u].id-x[u-1].id;
                    Q[i].id--;
                }
            }
            else{
                if(op){
                    if(!l||x[l].val>Q[i].val)break;
                    else{
                        Q[i].len-=x[u].id-x[l].id;
                        Q[i].id=l;
                    }
                }
                else{
                    if(r>n||x[r].val>Q[i].val)break;
                    else{
                        Q[i].len-=x[r].id-x[u].id;
                        Q[i].id=r;
                    }
                }
                op=1-op;
            }
        }
        printf("%lld ",Q[i].val);
    }
    printf("\n");
    return;
}
void solve(){
    pre[0]=0;
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+x[i].val;
    suf[n+1]=0;
    for(int i=n;i>=1;i--)suf[i]=suf[i+1]+x[i].val;
    for(int i=2;i<=n;i++)Log[i]=Log[i/2]+1;
    for(int i=1;i<=n;i++){
        stp[i][0]=x[i].val-pre[i-1];
        sts[i][0]=x[i].val-suf[i+1];
    }
    for(int i=1;i<=Log[n];i++){
        for(int j=1;j<=n-(1<<i)+1;j++){
            stp[j][i]=max(stp[j][i-1],stp[j+(1<<(i-1))][i-1]);
            sts[j][i]=max(sts[j][i-1],sts[j+(1<<(i-1))][i-1]);
        }
    }
    for(int i=1;i<=q;i++){
        int op=1,l=Q[i].id-1,r=Q[i].id;
        while(Q[i].len>=0){
            if(op&&Q[i].id>n||!op&&Q[i].id<1)break;
            int u=Q[i].id;
            if(op){
                Q[i]=querys(Q[i]);
                if(Q[i].id>n)break;
                r=Q[i].id;
                Q[i].len-=x[r].id-x[l].id;
                Q[i].id=l;
                if(x[l].val>Q[i].val)break;
            }
            else{
                Q[i]=queryp(Q[i]);
                if(Q[i].id<1)break;
                l=Q[i].id;
                Q[i].len-=x[r].id-x[l].id;
                Q[i].id=r;
                if(x[r].val>Q[i].val)break;
            }
            op=1-op;
        }
        printf("%lld ",Q[i].val);
    }
    printf("\n");
    return;
}
void solveC(){
    pre[0]=0;
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+x[i].val;
    suf[n+1]=0;
    for(int i=n;i>=1;i--)suf[i]=suf[i+1]+x[i].val;
    for(int i=2;i<=n;i++)Log[i]=Log[i/2]+1;
    for(int i=1;i<=n;i++){
        stp[i][0]=x[i].val-pre[i-1];
        sts[i][0]=x[i].val-suf[i+1];
    }
    for(int i=1;i<=Log[n];i++){
        for(int j=1;j<=n-(1<<i)+1;j++){
            stp[j][i]=max(stp[j][i-1],stp[j+(1<<(i-1))][i-1]);
            sts[j][i]=max(sts[j][i-1],sts[j+(1<<(i-1))][i-1]);
        }
    }
    for(int i=1;i<=q;i++){
        Q[i]=querys(Q[i]);
        printf("%lld ",Q[i].val);
    }
    printf("\n");
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",&x[i].val);
        for(int i=1;i<=n;i++)scanf("%lld",&x[i].id);
        for(int i=1;i<=q;i++)scanf("%lld%lld%lld",&Q[i].val,&Q[i].id,&Q[i].len);
        for(int i=1;i<=q;i++){
            if(Q[i].id>x[n].id){
                Q[i].id=n+1;
                continue;
            }
            int l=1,r=n;
            while(l<r){
                int mid=(l+r)/2;
                if(x[mid].id>=Q[i].id)r=mid;
                else l=mid+1;
            }
            Q[i].len-=x[l].id-Q[i].id;
            Q[i].id=l;
        }
        if(c<=9)solve9();
        else if(c>=15&&c<=17)solveC();
        else solve();
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
struct sj{
    long long u,lxt,rxt;
    long long f;
    long long d;
    long long an;
    long long lw,rw;
}da[500100];
long long c,t;
long long a[500010];
long long x[500010];
long long n,q;
long long h;
void ycl(long long xy){
    memset(da,0,sizeof(da));
    h=1;
    for(long long i=1;i<=n;i++){
        da[i].u=i;
        da[i].lxt=i-1;
        if(i-1==0){
            da[i].lxt=-1;
        }
        da[i].rxt=i+1;
        if(i+1>n){
            da[i].rxt=-1;
        }
        da[i].an=a[i];
        da[i].lw=x[i]-x[i-1];
        if(i-1==0){
            da[i].lw=0;
        }
        da[i].rw=x[i+1]-x[i];
        if(i+1>n){
            da[i].rw=0;
        }
    }
    for(long long i=1;i<=n;i++){
        if(x[i]<xy&&xy<x[i+1]){
            da[i].rxt=n+1;
            da[n+1].lxt=da[i+1].lxt;
            da[i+1].lxt=n+1;
            da[n+1].rxt=i+1;
            da[n+1].lw=xy-x[i];
            da[n+1].rw=x[i+1]-xy;
            da[i].rw=da[n+1].lw;
            da[i+1].lw=da[n+1].rw;
            break;
        }
        else if(xy<x[1]){
            da[1].lxt=n+1;
            da[n+1].rxt=1;
            da[n+1].lxt=-1;
            da[n+1].rw=x[1]-xy;
            da[1].lw=da[n+1].rw;
            h=n+1;
            break;
        }
        else if(xy>x[n]){
            da[n].rxt=n+1;
            da[n+1].lxt=n;
            da[n+1].rxt=-1;
            da[n+1].lw=xy-x[n];
            da[n].rw=da[n+1].lw;
            break;
        }
    }
    //for(int i=h;i!=-1;i=da[i].rxt){
    //    printf("u:%d lxt:%d rxt:%d lw:%d rw:%d an:%d\n",da[i].u,da[i].lxt,da[i].rxt,da[i].lw,da[i].rw,da[i].an);
    //}
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        cin>>n>>q;
        for(long long i=1;i<=n;i++){
            cin>>a[i];
        }
        for(long long i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            long long b,y,r;
            cin>>b>>y>>r;
            ycl(y);
            bool ff=0;
            long long ww=n+1;
            while(r>=0){
                if(ff==0){
                    long long nxt=da[ww].rxt;
                    long long nw=da[ww].rw;
                    if(nxt==-1||r-nw<0){
                        printf("%lld ",b);
                        break;
                    }
                    int bb=da[nxt].an;
                    if(bb<=b){
                        if(da[nxt].f==0){
                            b+=bb;
                        }
                        da[nxt].f=1;
                        da[nxt].d=0;
                    }
                    else{
                        if(da[nxt].d==1){
                            printf("%lld ",b);
                            break;
                        }
                        da[nxt].d=1;
                        ff=1;
                    }
                    r-=nw;
                    ww=nxt;
                }
                else{
                    long long nxt=da[ww].lxt;
                    long long nw=da[ww].lw;
                    if(nxt==-1||r-nw<0){
                        printf("%lld ",b);
                        break;
                    }
                    int bb=da[nxt].an;
                    if(bb<=b){
                        if(da[nxt].f==0){
                            b+=bb;
                        }
                        da[nxt].f=1;
                        da[nxt].d=0;
                    }
                    else{
                        if(da[nxt].d==1){
                            printf("%lld ",b);
                            break;
                        }
                        da[nxt].d=1;
                        ff=0;
                    }
                    r-=nw;
                    ww=nxt;
                }
            }
        }
        printf("\n");
    }
    return 0;
}

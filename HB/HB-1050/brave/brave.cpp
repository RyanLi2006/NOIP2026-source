#include <bits/stdc++.h>
using namespace std;

long long n,q;
long long a[500010];
long long x[500010];
long long nxt[500010][2];
long long erfen(long long y){
    long long l=0,r=n,mid,best=-1;
    while (l<=r){
        mid=(l+r)>>1;
        if (x[mid]<=y){
            l=mid+1;
            best=mid;
        }
        else{
            r=mid-1;
        }
    }
    return best;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long C,T;
    scanf("%lld%lld",&C,&T);
    while (T--){
        scanf("%lld%lld",&n,&q);
        for (long long i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for (long long i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        x[0]=-1e15;
        while (q--){
            for (long long i=0;i<=n;i++){
                nxt[i][1]=i+1;
                nxt[i][0]=i-1;
            }
            long long b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            long long id=erfen(y);
            long long dir=1;
            long long cnt=0;
            while (r>0){
                if (cnt>=5)break;
                if (nxt[id][dir]<1 || nxt[id][dir]>n)break;
                r-=abs(x[nxt[id][dir]]-y);
                if (r<0)break;
                id=nxt[id][dir];
                y=x[id];
                if (b>=a[id]){
                    b+=a[id];
                    nxt[nxt[id][0]][1]=nxt[id][1];
                    nxt[nxt[id][1]][0]=nxt[id][0];
                    cnt=0;
                }
                else{
                    dir=!dir;
                    cnt++;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}


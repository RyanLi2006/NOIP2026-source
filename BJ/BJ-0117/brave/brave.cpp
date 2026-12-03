#include<bits/stdc++.h>
using namespace std;
const int NR=5e5+5;
int C,T;
int n,q;
int a[NR],x[NR];
void solve(){
    scanf("%d %d",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=1;i<=n;i++){
        scanf("%d",&x[i]);
    }
    while(q--){
        int y;
        long long b,t;
        scanf("%lld %d %lld",&b,&y,&t);
        int l=lower_bound(x+1,x+n+1,y)-x-1;
        int r=l+1;
        int lastl=l,lastr=r;
        while(t>0){
            while(r<=n&&t>0){
                if(t-(x[r]-y)>=0){
                    t-=(x[r]-y);
                    y=x[r];
                    if(b>=a[r]) b+=a[r++];
                    else break;
                }
                else{
                    t=0;
                    break;
                }
            }
            if(r>n||t<=0) break;
            while(l>=1&&t>0){
                if(t-(y-x[l])>=0){
                    t-=(y-x[l]);
                    y=x[l];
                    if(b>=a[l]) b+=a[l--];
                    else break;
                }
                else{
                    t=0;
                    break;
                }
            }
            if(l<1||t<=0) break;
            if(lastl==l&&lastr==r) break;
            lastl=l,lastr=r;
        }
        printf("%lld",b);
        if(q) printf(" ");
    }
}
long long s[NR];
long long f[NR][20];
int lg[NR];
void init(){
    lg[0]=-1;
    for(int i=1;i<=n;i++){
        lg[i]=lg[i>>1]+1;
        f[i][0]=a[i]-s[i-1];
    }
    for(int j=1;(1<<j)<=n;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
        }
    }
}
long long query(int l,int r){
    int k=lg[r-l+1];
    return max(f[l][k],f[r-(1<<k)+1][k]);
}
void solveC(){
    scanf("%d %d",&n,&q);
    s[0]=0;
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    init();
    for(int i=1;i<=n;i++){
        scanf("%d",&x[i]);
    }
    while(q--){
        int y;
        long long b,t;
        scanf("%lld %d %lld",&b,&y,&t);
        int r=upper_bound(x+1,x+n+1,y+t)-x-1;
        int l=1,lcz=0;
        while(l<=r){
            int m=(l+r)>>1;
            if(b>=query(1,m)){
                l=m+1;
                lcz=m;
            }
            else r=m-1;
        }
        printf("%lld",s[lcz]+b);
        if(q) printf(" ");
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d %d",&C,&T);
    while(T--){
        if(C>=15&&C<=17) solveC();
        else solve();
        printf("\n");
    }
    return 0;
}

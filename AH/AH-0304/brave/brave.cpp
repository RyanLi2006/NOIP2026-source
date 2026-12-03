#include <iostream>
#define mid (l+r>>1)
#define lp (p<<1)
#define rp (p<<1|1)
#define int long long
using namespace std;
const int N=2e5+5;
int n,q,l,r,nxt;
bool flag,flag_old;
int a[N],x[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
    for(int id=1,b,nw,t;id<=q;id++){
        scanf("%lld%lld%lld",&b,&nw,&t);
        flag=true,flag_old=false;
        l=lower_bound(x+1,x+n+1,nw)-(x+1);
        r=l+1;
        while(t>0){
            nxt=(flag?r:l);
            if(nxt<1||nxt>n) break;
            if(abs(x[nxt]-nw)>t) break;
            t-=abs(x[nxt]-nw);
            nw=x[nxt];
            //cout<<b<<' '<<a[nxt]<<endl;
            if(b>=a[nxt]){
                flag_old=false;
                b+=a[nxt];
                if(flag) r++;
                else l--;
            }else{
                if(flag_old) break;
                flag_old=true;
                flag=!flag;
            }
        }
        printf("%lld ",b);
    }
    putchar('\n');
}
const int NN=2e5+5;
int f[NN],ft[NN];
int mx[NN<<2];
void up(int p){
    mx[p]=max(mx[lp],mx[rp]);
}
void build(int p,int l,int r){
    if(l==r){
        mx[p]=a[l]-f[l-1];
        return ;
    }
    build(lp,l,mid);
    build(rp,mid+1,r);
    up(p);
}
int query(int p,int l,int r,int x){
    if(l==r) return (mx[p]>x?l:n);
    if(mx[rp]>x) return query(rp,l,mid,x);
    return query(lp,mid+1,r,x);
}
void solveC(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        f[i]=a[i]+f[i-1];
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
        ft[i]=x[i]-x[1];
    }
    build(1,1,n);
    for(int id=1,b,nw,t;id<=q;id++){
        scanf("%lld%lld%lld",&b,&nw,&t);
        int posb=query(1,1,n,b);
        int post=lower_bound(ft+1,ft+n+1,t-(x[1]-nw)+1)-(ft+1);
        //cout<<posb<<' '<<post<<endl;
        if(post==0) printf("%lld ",b);
        else printf("%lld ",f[min(posb,post)]+b);
    }
    putchar('\n');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T; cin>>C>>T;
    while(T--){
        if(C>=15&&C<=17) solveC();
        else solve();
    }
    return 0;
}

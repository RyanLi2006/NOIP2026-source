#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
#define mk make_pair
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)

using namespace std;
const int N=5e5+5,INF=1e18;
int n,c,T,q;
struct node{
    int x,w;
}a[N];
int b[N];
int sum[N];
int qry(int l,int r) {
    if(l>r) return 0;
    // cerr<<"Qry:"<<l<<' '<<r<<'\n';
    return sum[r]-sum[l-1];
}
int L[N],R[N];
void init(){
    a[0].w=a[n+1].w=INF;
    for(int i=1;i<=n;i++) {
        int lmx=i,now=a[i].w;
        while(now+qry(lmx,i)>=a[lmx-1].w) lmx=L[lmx-1]; 
        L[i]=lmx;
        // if(a[i].w*2>=a[i-1].w) L[i]=L[i-1];
        // else L[i]=i;
    }
    for(int i=n;i>=1;i--) {
        int rmx=i,now=a[i].w;
        while(now+qry(i,rmx)>=a[rmx+1].w) rmx=R[rmx+1];
        R[i]=rmx;
        // if(a[i].w*2>=a[i+1].w) R[i]=R[i+1];
        // else R[i]=i;
    }
    // for(int i=1;i<=n;i++) cerr<<L[i]<<' ';cerr<<'\n';
    // for(int i=1;i<=n;i++) cerr<<R[i]<<' ';cerr<<'\n';
}
int check(int w,int x,int tim){
    int pl=lower_bound(b+1,b+n+1,x)-b;
    // cerr<<"pl="<<pl<<"\n";
    if(pl>n) return w;
    int op=1,l=pl-1,r=pl;
    while(tim>0) {
        if(w<a[r].w&&w<a[l].w) return w;
        if(l==0&&op==0) return w;
        if(r==n+1&&op==1) return w;
        if(op==1) {
            if(w>=a[r].w) {
                if(tim>=a[R[r]].x-x) {
                    w+=qry(r,R[r]);
                    tim-=a[R[r]].x-x;
                    x=a[R[r]].x;
                    r=R[r]+1;
                }
                else {
                    int p=x+tim;
                    int rx=upper_bound(b+1,b+n+1,p)-b-1;
                    w+=qry(r,rx);
                    // cerr<<"r="<<r<<' '<<"rx="<<rx<<'\n';
                    return w;
                }
            }
            else {
                tim-=a[r].x-x;
                x=a[r].x;
                op=0;
            }
        }
        else{
            if(w>=a[l].w) {
                if(tim>=x-a[L[l]].x) {
                    w+=qry(L[l],l);
                    tim-=x-a[L[l]].x;
                    x=a[L[l]].x;
                    l=L[l]-1;
                }
                else {
                    int p=x-tim;
                    int lx=lower_bound(b+1,b+n+1,p)-b;
                    w+=qry(lx,l);
                    return w;
                }
            }
            else {
                tim-=x-a[l].x;
                x=a[l].x;
                op=1;
            }
        }
        // cerr<<l<<" "<<r<<'\n';
    } 
    return w;
}
void solve(int now){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i].w;
    for(int i=1;i<=n;i++) cin>>a[i].x;
    // if(now==422) {
    //     cerr<<n<<' '<<q<<'\n';
    //     for(int i=1;i<=n;i++) cerr<<a[i].w<<' ';cerr<<'\n';
    //     for(int i=1;i<=n;i++) cerr<<a[i].x<<' ';cerr<<'\n';
    // }
    sort(a+1,a+n+1,[](node x,node y){return x.x<y.x;});
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].w;
    for(int i=1;i<=n;i++) b[i]=a[i].x;
    init();
    int x,w,tim;
    while(q--) {
        cin>>w>>x>>tim;
        // if(now==422) cerr<<w<<' '<<x<<' '<<tim<<'\n';
        cout<<check(w,x,tim)<<' ';
        // break;
    }
    cout<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    for(int i=1;i<=T;i++){
        solve(i);
    }
    return 0;
}
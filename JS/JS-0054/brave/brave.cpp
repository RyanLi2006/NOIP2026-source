// 2log is fast
// clear
#include<bits/stdc++.h>
#define int long long
#define i128 __int128
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define se second
using namespace std;
const int Inf=(int)(1e18)+7;
const int maxn=5e5+5;
int cid,tc,n,q;
int pl[maxn],a[maxn];
int lg[maxn];
int st1[22][maxn],st2[22][maxn];
int sum[maxn];
void buildst(){
    for(int i=1;i<=n;i++) st1[0][i]=a[i]-sum[i-1];
    for(int i=1;i<=n;i++) st2[0][i]=a[i]+sum[i];
    for(int i=1;i<22;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
            st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
        }
    }
}
int queryst1(int l,int r){
    int len=r-l+1;
    return max(st1[lg[len]][l],st1[lg[len]][r-(1<<lg[len])+1]);
}
int queryst2(int l,int r){
    int len=r-l+1;
    return max(st2[lg[len]][l],st2[lg[len]][r-(1<<lg[len])+1]);
}
bool checkr(int mid,int L,int curw,int mxr){
    if(mid>n) return 0;
    if(mid<L) return 1;
    if(queryst1(L,mid)<=curw-sum[L-1]&&pl[mid]<=mxr) return 1;
    return 0;
}
bool checkl(int mid,int R,int curw,int mnl){
    if(mid<1) return 0;
    if(mid>R) return 1;
    if(queryst2(mid,R)<=curw+sum[R]&&pl[mid]>=mnl) return 1;
    return 0;
}
int bsearchr(int L,int curw,int mxr){
    int l=L-1,r=n+1;
    while(l<r){
        int mid=(l+r)>>1;
        if(checkr(mid,L,curw,mxr)) l=mid+1;
        else r=mid;
    }
    return l;
}
int bsearchl(int R,int curw,int mnl){
    int l=0,r=R+1;
    while(l<r){
        int mid=(l+r+1)>>1;
        if(checkl(mid,R,curw,mnl)) r=mid-1;
        else l=mid;
    }
    return l;
}
void subsolve(){
    int w,loc,tr;cin>>w>>loc>>tr;
    int beg=lower_bound(pl+1,pl+n+1,loc)-pl;
    if(beg>n||pl[beg]-loc>tr){
        cout<<w<<' ';return;
    }
    tr-=pl[beg]-loc;loc=beg;
    int L=beg-1,R=beg; // is facing
    bool dir=1;
    int dep=0;
    while(tr>=0){
        dep++;
        //cout<<"// "<<L<<' '<<R<<' '<<dir<<' '<<tr<<' '<<w<<' '<<'\n';
        if(dir){
            int mxr=pl[loc]+tr;
            int nr=bsearchr(R,w,mxr);
            w+=sum[nr-1]-sum[R-1];
            //cout<<"! "<<nr<<'\n';
            if(nr>n) break;
            tr-=(pl[nr]-pl[loc]);
            //cout<<mxr<<'\n'<<pl[nr]-pl[loc]<<'\n';
            if(dep>2&&R==nr) break;
            R=nr;loc=R;
            dir^=1;
        }
        else{
            int mnl=pl[loc]-tr;
            int nl=bsearchl(L,w,mnl);
            //<<mnl<<'\n';
            w+=sum[L]-sum[nl];
            //cout<<"! "<<nl<<'\n';
            if(nl<1) break;
            tr-=(pl[loc]-pl[nl]);
            if(dep>2&&L==nl) break;
            L=nl;loc=L;
            dir^=1;
        }
    }
    cout<<w<<' ';
}
void solve(){
    cin>>n>>q;
    //cout<<n<<' '<<q<<'\n';
    //exit(0);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>pl[i];
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    buildst();
    while(q--) subsolve();
    cout<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    lg[0]=-1;
    for(int i=1;i<maxn;i++) lg[i]=lg[i>>1]+1;
    cin>>cid>>tc;
    while(tc--) solve();
    return 0;
}
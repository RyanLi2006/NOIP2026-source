#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10;
int c,t,n,q,x[N],a[N],pre[N],suf[N],xx,yy,b,y,r,ok;
int st[2][N][20];
int get(int l,int r,int type){
    int k=log2(r-l+1);
    return max(st[type][l][k],st[type][r-(1<<k)+1][k]);
}
void Right(){
    if(yy-y<=r){
        r-=(yy-y);
        y=yy;
    }else{
        r=0;
        y=yy;
    }
    int lo=0,hi=n+1;
    while(lo<hi-1){
        int mid=lo+hi>>1;
        if(x[mid]>y)hi=mid;
        else lo=mid;
    }
    if(hi==n+1){
        ok=1;
        return;
    }
    int tmp=hi;
    lo=hi-1,hi=n+1;
    while(lo<hi-1){
        int mid=lo+hi>>1;
        if(get(tmp,mid,0)+pre[tmp-1]<=b&&x[mid]-y<=r)lo=mid;
        else hi=mid;
    }
    // tmp~lo
    b+=pre[lo]-pre[tmp-1];
    r-=(x[lo]-y);
    y=x[lo];
    if(lo==n){
        ok=1;
        return;
    }
    if(x[lo+1]-x[lo]<=r){
        r-=(x[lo+1]-x[lo]);
        y=x[lo+1];
        yy=y-1;
    }else{
        y+=r;
        r=0;
        yy=y;
    }
}
void Left(){
    if(y-xx<=r){
        r-=(y-xx);
        y=xx;
    }else{
        r=0;
        y=xx;
    }
    int lo=0,hi=n+1;
    while(lo<hi-1){
        int mid=lo+hi>>1;
        if(x[mid]<y)lo=mid;
        else hi=mid;
    }
    int tmp=lo;
    lo=0,hi=tmp+1;
    while(lo<hi-1){
        int mid=lo+hi>>1;
        if(b>=get(mid,tmp,1)+suf[tmp+1]&&y-x[mid]<=r)hi=mid;
        else lo=mid;
    }
    b+=(suf[hi]-suf[tmp+1]);
    r-=(y-x[hi]);
    y=x[hi];
    if(hi==1){
        ok=1;
        return;
    }
    if(x[hi]-x[hi-1]<=r){
        r-=(x[hi]-x[hi-1]);
        y=x[hi-1];
        xx=y+1;
    }else{
        y-=r;
        r=0;
        xx=y;
    }
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
        st[0][i][0]=a[i]-pre[i-1];
    }
    suf[n+1]=0;
    for(int i=n;i>=1;--i){
        suf[i]=suf[i+1]+a[i];
    }
    for(int i=1;i<=n;++i){
        st[1][i][0]=a[i]-suf[i+1];
    }
    for(int j=1;j<=19;++j){
        for(int i=1;i+(1<<j)-1<=n;++i){
            st[0][i][j]=max(st[0][i][j-1],st[0][i+(1<<(j-1))][j-1]);
            st[1][i][j]=max(st[1][i][j-1],st[1][i+(1<<(j-1))][j-1]);
        }
    }
    for(int i=1;i<=n;++i){
        cin>>x[i];
    }
    while(q--){
        cin>>b>>y>>r;
        //attack  //pos  //time
        ok=0;
        xx=y,yy=y;
        while(true){
            int tb=b,ty=y,tr=r;
            Right();
            if(ty==y||ok)break;
            tb=b,ty=y,tr=r;
            Left();
            if(ty==y||ok||tb==b)break;
        }
        cout<<b;
        if(q)cout<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
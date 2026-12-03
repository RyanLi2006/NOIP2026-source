#include <bits/stdc++.h>

#define endl "\n"
#define ll long long
#define i128 __int128
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define pq priority_queue
#define In(x) freopen(x".in","r",stdin)
#define Out(x) freopen(x".out","w",stdout)
#define File(x) (In(x),Out(x))
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N];
ll pa[N],sa[N],lef[N<<2],rig[N<<2];
void build(int g,int l,int r){
    if(l==r){
        lef[g]=a[l]-sa[l+1];
        rig[g]=a[l]-pa[l-1];
        return;
    }
    int m=(l+r)/2;
    build(g<<1,l,m);
    build(g<<1|1,m+1,r);
    lef[g]=max(lef[g<<1],lef[g<<1|1]);
    rig[g]=max(rig[g<<1],rig[g<<1|1]);
}
int findl(int g,int l,int r,int x,ll v){
    if(x<l) return -1;
    if(lef[g]<=v) return -1;
    if(l==r) return l;
    int m=(l+r)/2;
    int res=findl(g<<1|1,m+1,r,x,v);
    if(res!=-1) return res;
    return findl(g<<1,l,m,x,v);
}
int findr(int g,int l,int r,int x,ll v){
    if(r<x) return -1;
    if(rig[g]<=v) return -1;
    if(l==r) return l;
    int m=(l+r)/2;
    int res=findr(g<<1,l,m,x,v);
    if(res!=-1) return res;
    return findr(g<<1|1,m+1,r,x,v);
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    pa[0]=0,sa[n+1]=0;
    for(int i=1;i<=n;i++) pa[i]=pa[i-1]+a[i];
    for(int i=n;i>=1;i--) sa[i]=sa[i+1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    build(1,1,n);
    for(int i=1;i<=q;i++){
        ll b,y,t;
        cin>>b>>y>>t;
        if(y>x[n]){
            cout<<b<<' ';
            continue;
        }
        int r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
        bool flag=0;
        while(1){
            int res=findr(1,1,n,r,b-pa[r-1]);
            if(res==-1||t<x[res]-y){
                int k=upper_bound(x+1,x+n+1,y+t)-x-1;
                if(k>=r) b+=pa[k]-pa[r-1];
                break;
            }
            t-=x[res]-y;
            y=x[res];
            b+=pa[res-1]-pa[r-1];
            if(r==res&&flag) break;
            r=res;
            flag=1;
            res=findl(1,1,n,l,b-sa[l+1]);
            if(res==-1||t<y-x[res]){
                int k=lower_bound(x+1,x+n+1,y-t)-x;
                if(k<=l) b+=sa[k]-sa[l+1];
                break;
            }
            t-=y-x[res];
            y=x[res];
            b+=sa[res+1]-sa[l+1];
            if(l==res) break;
            l=res;
       }
        cout<<b<<' ';
    }
    cout<<endl;
}
signed main(){
    File("brave");
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    signed c,T=1;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
/*
ulimit -v 512000
ulimit -s 512000
g++ -std=c++14 -O2 -static -Wall -Wextra brave.cpp -o brave
time ./brave
diff -ZB brave1.out brave1.ans
diff -ZB brave2.out brave2.ans
diff -ZB brave3.out brave3.ans
diff -ZB brave4.out brave4.ans
diff -ZB brave5.out brave5.ans
diff -ZB brave6.out brave6.ans
diff -ZB brave7.out brave7.ans
diff -ZB brave8.out brave8.ans
diff -ZB brave9.out brave9.ans
diff -ZB brave10.out brave10.ans
*/
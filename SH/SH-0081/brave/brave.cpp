#include<iostream>
#include<map>
#include<algorithm>
using namespace std;
typedef long long ll;
#ifndef DEBUG
#define endl '\n'
#endif // DEBUG
void solve();
ll read() {
    ll r=0;
    bool f=false;
    char ch=getchar();
    while(ch<'0'||'9'<ch) {
        if(ch=='-') f=true;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9') r=r*10+(ch-'0'),ch=getchar();
    return f?-r:r;
}
int main() {
#ifndef DEBUG
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
#endif
    int c=read(),t=read();
    while(t--) solve();
}
int const N=500005,INF=2000000000;
ll const LLINF=2e18;
ll a[N],sa[N],x[N];
/*
struct Item {
    ll a,x,id;
} item[N];
struct Query {
    ll b,y,r,id;
    ll pos,lmost,rmost;
} qry[N];
map<ll,ll> items;
int cnt=0;
void solve() {
    cerr<<"Test Case #"<<++cnt<<endl;
    int n,q;
    cin>>n>>q;
    sa[0]=0;
    items.clear(); items[INF]=n+1;
    item[0].x=-INF,item[n+1].x=INF;
    for(int i=1;i<=n;i++) cin>>item[i].a,sa[i]=sa[i-1]+item[i].a;
    for(int i=1;i<=n;i++) cin>>item[i].x,items[item[i].x]=i,item[i].id=i;
    for(int i=1;i<=q;i++) {
        cin>>qry[i].b>>qry[i].y>>qry[i].r; qry[i].id=i;
        qry[i].pos=items.lower_bound(qry[i].y)->second;
//        cout<<qry[i].pos<<' ';
    }
//    cout<<endl;
    sort(item+1,item+n+1,[&](auto i,auto j) { return i.a-sa[i.id-1]>j.a-sa[j.id-1]; });
    sort(qry+1,qry+q+1,[&](auto i,auto j) { return i.b-sa[i.pos-1]>j.b-sa[j.pos-1]; });
    items.clear(); items[INF]=n+1;
//    for(int i=1;i<=n;i++) cout<<item[i].a-sa[item[i].id-1]<<' ';
//    cout<<endl;
//    for(int i=1;i<=q;i++) cout<<qry[i].b-sa[qry[i].pos-1]<<' ';
//    cout<<endl;
    int j=1;
    for(int i=1;i<=n;i++) {
        while(j<=q&&item[i].a-sa[item[i].id-1]<=qry[j].b-sa[qry[j].pos-1])
            qry[j].rmost=items.lower_bound(qry[j].y)->second,j++;
        items[item[i].x]=item[i].id;
    }
    while(j<=q)
        qry[j].rmost=items.lower_bound(qry[j].y)->second,j++;
//    sort(qry+1,qry+q+1,[](auto i,auto j) {return i.id<j.id;});
//    for(int i=1;i<=q;i++) cout<<qry[i].rmost<<' ';
//    cout<<endl;
    sort(item+1,item+n+1,[&](auto i,auto j) { return i.a-(sa[n]-sa[i.id])>j.a-(sa[n]-sa[j.id]); });
    sort(qry+1,qry+q+1,[&](auto i,auto j) { return i.b-(sa[n]-sa[i.rmost-1])>j.b-(sa[n]-sa[j.rmost-1]); });
    items.clear(); items[-INF]=0;
    j=1;
    for(int i=1;i<=n;i++) {
        while(j<=q&&item[i].a-(sa[n]-sa[item[i].id])<=qry[j].b-(sa[n]-sa[qry[j].rmost-1]))
            qry[j].lmost=prev(items.upper_bound(qry[j].y))->second,j++;
        items[item[i].x]=item[i].id;
    }
    while(j<=q)
        qry[j].lmost=prev(items.upper_bound(qry[j].y))->second,j++;
    sort(item+1,item+n+1,[](auto i,auto j) {return i.id<j.id;});
    sort(qry+1,qry+q+1,[](auto i,auto j) {return i.id<j.id;});
//    for(int i=1;i<=q;i++) cout<<qry[i].lmost<<' ';
//    cout<<endl;
//    for(int i=1;i<=q;i++) cout<<qry[i].rmost<<' ';
//    cout<<endl;
//    for(auto [k,v]:items) cout<<k<<' '<<v<<endl;
    for(int i=1;i<=q;i++) {
        ll t[2]={item[qry[i].rmost].x-qry[i].y,item[qry[i].rmost].x-item[qry[i].pos-1].x};
        if(qry[i].r<t[0]) {
            int j=prev(items.upper_bound(qry[i].y+qry[i].r))->second;
//            cerr<<"Case 1"<<endl;
            cout<<qry[i].b+sa[j]-sa[qry[i].pos-1]<<' ';
        } else if(qry[i].r<t[0]+t[1]) {
//            cerr<<"Case 2"<<endl;
            cout<<qry[i].b+sa[qry[i].rmost-1]-sa[qry[i].pos-1]<<' ';
        } else {
//            cerr<<"Case 3"<<endl;
            int j=max(items.lower_bound(item[qry[i].rmost].x-(qry[i].r-t[0]))->second,qry[i].lmost+1);
//            cerr<<"??? "<<item[qry[i].rmost].x<<' '<<qry[i].y<<endl;
//            cerr<<"T[]: "<<t[0]<<' '<<t[1]<<endl;
//            cerr<<"Time: "<<(qry[i].r-t[0])<<endl;
//            cerr<<"Leftmost: "<<j<<endl;
            cout<<qry[i].b+sa[qry[i].rmost-1]-sa[j-1]<<' ';
        }
    }
    cout<<endl;
}
*/
int cnt=0;
ll nxt[19][N],nxtmax[19][N],prv[19][N],prvmax[19][N];
void solve() {
    int n=read(),q=read();
    x[0]=-INF; x[n+1]=INF; sa[0]=0;
    for(int i=1;i<=n;i++) a[i]=read(),sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;i++) x[i]=read();
    for(int i=1;i<=n;i++) nxt[0][i]=i+1,nxtmax[0][i]=a[i]-sa[i-1];
    nxt[0][0]=1; nxt[0][n+1]=n+1; nxtmax[0][0]=-LLINF; nxtmax[0][n+1]=-LLINF;
    for(int i=1;i<=n;i++) prv[0][i]=i-1,prvmax[0][i]=a[i]-(sa[n]-sa[i]);
    prv[0][0]=0; prv[0][n+1]=n; prvmax[0][0]=-LLINF; prvmax[0][n+1]=-LLINF;
    for(int j=1;j<19;j++) {
        for(int i=0;i<=n+1;i++) {
            nxt[j][i]=nxt[j-1][nxt[j-1][i]];
            nxtmax[j][i]=max(nxtmax[j-1][i],nxtmax[j-1][nxt[j-1][i]]);
            prv[j][i]=prv[j-1][prv[j-1][i]];
            prvmax[j][i]=max(prvmax[j-1][i],prvmax[j-1][prv[j-1][i]]);
        }
    }
    auto rmost=[&](ll b,ll k) {
        ll bmax=b-sa[k-1];
        for(ll j=18;j>=0;j--)
            if(bmax>=nxtmax[j][k]) k=nxt[j][k];
        return k;
    };
    auto lmost=[&](ll b,ll k) {
        ll bmax=b-(sa[n]-sa[k]);
        for(ll j=18;j>=0;j--)
            if(bmax>=prvmax[j][k]) k=prv[j][k];
        return k;
    };
    for(int i=1;i<=q;i++) {
        ll b=read(),y=read(),r=read();
        int rp=lower_bound(x,x+n+2,y)-x,lp=rp-1,now=y;
        bool fl=true,fr=true;
        while(fl||fr) {
            if(rp>n) break;
            int newrp=rmost(b,rp);
            if(x[newrp]-now>r) {
                newrp=upper_bound(x,x+n+2,now+r)-x;
                if(newrp>=rp) b+=sa[newrp-1]-sa[rp-1];
                break;
            }
            b+=sa[newrp-1]-sa[rp-1];
            if(rp==newrp) fr=false;
            rp=newrp; r-=x[newrp]-now; now=x[newrp];
            if(rp>n||r<=0) break;
            if(lp<1) break;
            int newlp=lmost(b,lp);
            if(now-x[newlp]>r) {
                newlp=lower_bound(x,x+n+2,now-r)-x-1;
                if(newlp<=lp) b+=sa[lp]-sa[newlp];
                break;
            }
            b+=sa[lp]-sa[newlp];
            if(lp==newlp) fl=false;
            lp=newlp; r-=now-x[newlp]; now=x[newlp];
            if(lp<1||r<=0) break;
        }
        cout<<b<<' ';
    }
    cout<<endl;
}

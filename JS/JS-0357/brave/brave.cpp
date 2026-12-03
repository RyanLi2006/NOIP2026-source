#include<bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define x first
#define y second
#define pb push_back
#define mkp make_pair
#define all(v) v.begin(),v.end()
#define debug(u) cerr<<#u<<' '<<u<<'\n';
using namespace std;
const int N = 6e5+5, mod = 998244353;
int a[N],x[N];
int pre[N],dem[N],prd[N];
void solve15() {
    int n,q;
    cin>>n>>q;
    rep(i,1,n) cin>>a[i];
    rep(i,1,n) cin>>x[i];
    rep(i,1,n) pre[i]=pre[i-1]+a[i],dem[i]=max(0ll,a[i]-pre[i-1]),prd[i]=max(prd[i-1],dem[i]);
    while(q--) {
        int pos,atk,tim; cin>>atk>>pos>>tim;
        int res=0,lef=1,rig=n;
        while(lef<=rig) {
            int mid=lef+rig>>1;
            if(x[mid]-pos<=tim&&prd[mid]<=atk) res=mid,lef=mid+1;
            else rig=mid-1;
        } cout<<atk+pre[res]<<' ';
    } cout<<'\n';
}
void solveB() {
    int n,q;
    cin>>n>>q;
    rep(i,1,n) cin>>a[i];
    rep(i,1,n) cin>>x[i];
    rep(i,1,n) pre[i]=pre[i-1]+a[i];
    set<pii> mon;
    rep(i,1,n) mon.insert(mkp(x[i],a[i]));
    while(q--) {
        int pos,atk,tim; cin>>atk>>pos>>tim;
        vector<pii> del;
        bool dir=1,flag=1;
        int res=atk,oripos=pos;
        rep(i,1,30) {
            set<pii>::iterator nxt=mon.lower_bound(mkp(pos,0)),lst;
            int posnxt,atknxt,poslst,atklst;
            if(nxt==mon.end()) {
                if(dir==1) { flag=0; break; };
                posnxt=1e18,atknxt=4e18;
            } else posnxt=(*nxt).x,atknxt=(*nxt).y;
            if(nxt==mon.begin()) {
                if(dir==0) { flag=0; break; };
                poslst=-1e18,atklst=4e18;
            } else {
                lst=nxt; lst--;
                poslst=(*lst).x,atklst=(*lst).y;
            }
            if(atknxt>res&&atklst>res) { flag=0; break; };
            if(dir==1) {
                if(atknxt<=res) {
                    int tnow=posnxt-pos;
                    if(tnow<=tim) {
                        tim-=tnow;
                        res+=atknxt;
                        pos=posnxt;
                        del.pb(*nxt);
                        mon.erase(nxt);
                    } else { flag=0; break; };
                } else {
                    int tnow=posnxt-poslst+posnxt-pos;
                    if(tnow<=tim) {
                        dir=0;
                        tim-=tnow;
                        res+=atklst;
                        pos=poslst;
                        del.pb(*lst);
                        mon.erase(lst);
                    } else { flag=0; break; };
                }
            } else {
                if(atklst<=res) {
                    int tnow=pos-poslst;
                    if(tnow<=tim) {
                        tim-=tnow;
                        res+=atklst;
                        pos=poslst;
                        del.pb(*lst);
                        mon.erase(lst);
                    } else { flag=0; break; };
                } else {
                    int tnow=posnxt-poslst+pos-poslst;
                    if(tnow<=tim) {
                        dir=1;
                        tim-=tnow;
                        res+=atknxt;
                        pos=posnxt;
                        del.pb(*nxt);
                        mon.erase(nxt);
                    } else { flag=0; break; };
                }
            }
        }
        if(flag==0) cout<<res<<' ';
        else {
            int nowid=lower_bound(x+1,x+n+1,pos)-x;
            if(pos>oripos) {
                if(dir==1) {
                    int lef=nowid,rig=n,ret=nowid;
                    while(lef<=rig) {
                        int mid=lef+rig>>1;
                        if(x[mid]-pos<=tim) ret=mid,lef=mid+1;
                        else rig=mid-1;
                    } cout<<res+pre[ret]-pre[nowid]<<' ';
                } else {
                    cout<<"no this situation thanks. ";
                }
            } else {
                if(dir==0) {
                    int lef=1,rig=nowid,ret=nowid;
                    while(lef<=rig) {
                        int mid=lef+rig>>1;
                        if(pos-x[mid]<=tim) ret=mid,rig=mid-1;
                        else lef=mid+1;
                    } cout<<res+pre[nowid-1]-pre[ret-1]<<' ';
                } else {
                    cout<<"no this situation thanks. ";
                }
            }
        }
        for(auto c:del) mon.insert(c);
    } cout<<'\n';
}
void solveA() {
    int n,q;
    cin>>n>>q;
    rep(i,1,n) cin>>a[i];
    rep(i,1,n) cin>>x[i];
    set<pii> mon;
    rep(i,1,n) mon.insert(mkp(x[i],a[i]));
    while(q--) {
        int pos,atk,tim; cin>>atk>>pos>>tim;
        vector<pii> del;
        bool dir=1;
        int res=atk;
        rep(i,1,n) {
            set<pii>::iterator nxt=mon.lower_bound(mkp(pos,0)),lst;
            int posnxt,atknxt,poslst,atklst;
            if(nxt==mon.end()) {
                if(dir==1) break;
                posnxt=1e18,atknxt=4e18;
            } else posnxt=(*nxt).x,atknxt=(*nxt).y;
            if(nxt==mon.begin()) {
                if(dir==0) break;
                poslst=-1e18,atklst=4e18;
            } else {
                lst=nxt; lst--;
                poslst=(*lst).x,atklst=(*lst).y;
            }
            if(atknxt>res&&atklst>res) break;
            if(dir==1) {
                if(atknxt<=res) {
                    int tnow=posnxt-pos;
                    if(tnow<=tim) {
                        tim-=tnow;
                        res+=atknxt;
                        pos=posnxt;
                        del.pb(*nxt);
                        mon.erase(nxt);
                    } else break;
                } else {
                    int tnow=posnxt-poslst+posnxt-pos;
                    if(tnow<=tim) {
                        dir=0;
                        tim-=tnow;
                        res+=atklst;
                        pos=poslst;
                        del.pb(*lst);
                        mon.erase(lst);
                    } else break;
                }
            } else {
                if(atklst<=res) {
                    int tnow=pos-poslst;
                    if(tnow<=tim) {
                        tim-=tnow;
                        res+=atklst;
                        pos=poslst;
                        del.pb(*lst);
                        mon.erase(lst);
                    } else break;
                } else {
                    int tnow=posnxt-poslst+pos-poslst;
                    if(tnow<=tim) {
                        dir=1;
                        tim-=tnow;
                        res+=atknxt;
                        pos=posnxt;
                        del.pb(*nxt);
                        mon.erase(nxt);
                    } else break;
                }
            }
        } cout<<res<<' ';
        for(auto c:del) mon.insert(c);
    } cout<<'\n';
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--) {
        if(c>=15&&c<=17) solve15();
        else if(c>=10&&c<=12) solveB(); 
        else solveA();
    }
    return 0;
}
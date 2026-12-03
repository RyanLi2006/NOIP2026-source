#include <bits/stdc++.h>
using namespace std;
#define FILENAME "brave"

typedef long long ll;
#define em emplace
#define eb emplace_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair

namespace p9 { void solve() {
    int n,q;
    cin>>n>>q;
    vector<ll> a(n+2);
    for(int i=1;i<=n;i++) cin>>a[i];
    vector<ll> x(n+2);
    for(int i=1;i<=n;i++) cin>>x[i];
    x[0]=-1e18,x[n+1]=1e18;
    while(q--) {
        ll b,y,r;
        cin>>b>>y>>r;
        int R=lower_bound(x.begin(),x.end(),y)-x.begin();
        int L=R-1,to_left=0,nt=0;
        while(1) {
            // cerr<<L<<":"<<x[L]<<' '<<y<<' '<<R<<":"<<x[R]<<' '<<to_left<<endl;
            if(to_left) {
                if(y-x[L]>r) break;
                r-=y-x[L];
                y=x[L];
                if(a[L]<=b) {
                    b+=a[L];
                    L--;
                    nt=0;
                } else {
                    to_left=0;
                    nt++;
                }
            } else {
                if(x[R]-y>r) break;
                r-=x[R]-y;
                y=x[R];
                if(a[R]<=b) {
                    b+=a[R];
                    R++;
                    nt=0;
                } else {
                    to_left=1;
                    nt++;
                }
            }
            if(nt==2) break;
            // cerr<<L<<":"<<x[L]<<' '<<y<<' '<<R<<":"<<x[R]<<' '<<to_left<<endl;
        }
        cout<<b;
        if(q) cout<<' ';
        else cout<<'\n';
    }
}};

namespace C {
struct Q {
    ll b,y,r;
    int id,mink;
    ll ans;
};
void solve() {
    int n,q;
    cin>>n>>q;
    vector<ll> a(n+2),x(n+2),sa(n+2);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n+1;i++) sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    x[n+1]=1e18;
    vector<Q> qr(q);
    for(int i=0;i<q;i++) {
        cin>>qr[i].b>>qr[i].y>>qr[i].r;
        qr[i].id=i+1;
        qr[i].mink=n;
    }
    sort(qr.begin(),qr.end(),[](Q q1,Q q2){return q1.b<q2.b;});
    for(int i=1;i<=n;i++) {
        int L=0,R=q-1;
        while(L<=R) {
            int mid=(L+R)/2;
            if(qr[mid].b<a[i]-sa[i-1]) {
                qr[mid].mink=min(qr[mid].mink,i-1);
                L=mid+1;
            } else {
                R=mid-1;
            }
        }
    }
    for(int i=q-2;i>=0;i--) qr[i].mink=min(qr[i].mink,qr[i+1].mink);
    for(int i=0;i<q;i++) qr[i].ans=qr[i].b+sa[qr[i].mink];
    sort(qr.begin(),qr.end(),[](Q q1,Q q2){return q1.id<q2.id;});
    for(int i=0;i<q;i++) {
        int L=1,R=n+1,p=0;
        while(L<=R) {
            int mid=(L+R)/2;
            if(x[mid]<=qr[i].y+qr[i].r) {
                p=mid;
                L=mid+1;
            } else {
                R=mid-1;
            }
        }
        // cerr<<p<<' '<<sa[p]<<"    "<<qr[i].mink<<' '<<qr[i].ans<<endl;
        qr[i].ans=min(qr[i].ans,qr[i].b+sa[p]);
        // cerr<<"ok"<<endl;
    }
    for(int i=0;i<q;i++) {
        cout<<qr[i].ans;
        if(i==q-1) cout<<'\n';
        else cout<<' ';
    }
}};

int main() {
    freopen(FILENAME".in","r",stdin);
    freopen(FILENAME".out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T=1,C;
    cin>>C>>T;
    if(C>=15&&C<=17) while(T--) C::solve();
    else while(T--) p9::solve();
    return 0;
}

// g++ brave.cpp -o brave -O2 -Wall -Wextra -Wconversion -fsanitize=address

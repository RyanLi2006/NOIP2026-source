#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
int a[N],x[N],pre[N];
map <signed,signed> mp;
set <pair<signed,int> > S;
void work() {
    int n,q;
    cin>>n>>q;
    for (int i=1;i<=n;i++) cin>>a[i];
    for (int i=1;i<=n;i++) cin>>x[i];
    while (q--) {
        mp.clear(); 
        S.clear();
        int b,y,r;
        cin>>b>>y>>r;
        int fc=1;
        for (int i=1;i<=n;i++) mp[x[i]]=a[i];
        auto it=mp.lower_bound(y);
        if (it==mp.end()) {
            cout<<b<<' ';
            continue;
        }
        r-=it->first-y;
        y=it->first;
        while (r>=0) {
            // cerr<<b<<" "<<y<<" "<<r<<" "<<fc<<" "<<it->first<<" "<<it->second<<endl;
            if (S.find({y,b})!=S.end()) break;
            S.insert({y,b});
            if (b>=it->second) {
                b+=it->second;
                it=mp.erase(it);
                if (!fc) {
                    if (it==mp.begin()) break;
                    it=prev(it);
                }
            }
            else {
                if (!fc) it=next(it);
                else {
                    if (it==mp.begin()) break;
                    it=prev(it);
                }
                fc^=1;
            }
            if (it==mp.end()) break;
            r-=abs(it->first-y);
            y=it->first;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
struct SMT {
    int T[N<<2];
    inline void build(int l,int r,int x) {
        if (l==r) {
            T[x]=0;
            return;
        }
        int mid=(l+r)>>1;
        build(l,mid,x<<1);
        build(mid+1,r,x<<1|1);
        T[x]=min(T[x<<1],T[x<<1|1]);
    }
    inline void addp(int l,int r,int x,int al,int v) {
        if (l>al || r<al) return;
        if (l==r) {
            T[x]+=v;
            return;
        }
        int mid=(l+r)>>1;
        addp(l,mid,x<<1,al,v);
        addp(mid+1,r,x<<1|1,al,v);
        T[x]=min(T[x<<1],T[x<<1|1]);
    }
    inline int query(int l,int r,int x,int val) {
        if (l==r) {
            return l;
        }
        int mid=(l+r)>>1;
        if (T[x<<1]>val) return query(l,mid,x<<1,val);
        else return query(mid+1,r,x<<1|1,val);
    }
} T;
void work2() {
    int n,q;
    cin>>n>>q;
    T.build(1,n+1,1);
    for (int i=1;i<=n;i++) cin>>a[i];
    for (int i=1;i<=n;i++) cin>>x[i];
    for (int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
    for (int i=1;i<=n;i++) {
        T.addp(1,n+1,1,i,a[i]-pre[i-1]);
    }
    while (q--) {
        int b,y,r;
        cin>>b>>y>>r;
        int lgst=upper_bound(x+1,x+1+n,y+r)-x-1;
        int pos=min(lgst,T.query(1,n+1,1,b)-1);
        cout<<b+pre[pos]<<' ';
    }
    cout<<'\n';
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    for (int i=1;i<=t;i++) {
        // if (i==72) {
        //     int a,b,c,d,e,f;
        //     cin>>a>>b>>c>>d>>e>>f;
        //     cerr<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e<<" "<<f;
        //     return 0;
        // }
        if (c>=15 && c<=17) work2();
        else work();
    }
}
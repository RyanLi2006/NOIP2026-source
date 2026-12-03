#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N=5e5+5;
int n,Q;
int ar[N],X[N];
ll sum[N];
struct xds{ int l,r; ll mx,s,mx2; }tr[N<<2];

void push_up(int u){
    int lv=u<<1, rv=u<<1|1;
    tr[u].s=tr[lv].s+tr[rv].s;
    tr[u].mx=max(tr[lv].mx, tr[rv].mx-tr[lv].s);
    tr[u].mx2=max(tr[rv].mx2, tr[lv].mx2-tr[rv].s);
}
void build(int u, int l, int r){
    tr[u].l=l; tr[u].r=r;
    if (l==r){
        tr[u].s=ar[l];
        tr[u].mx=ar[l];
        tr[u].mx2=ar[l];
        return;
    }
    int mid=(l+r)>>1;
    int lv=u<<1, rv=u<<1|1;
    build(lv, l, mid);
    build(rv, mid+1, r);
    push_up(u);
}
int query1(int u, int qi, ll o){
    int l=tr[u].l, r=tr[u].r;
    if (o+sum[l-1]-sum[qi-1]>=tr[u].mx) return r+1;
    if (l==r){
        return l;
    }
    int mid=(l+r)>>1;
    int lv=u<<1, rv=u<<1|1;
    int r1=mid+1;
    if (qi<=mid) r1=query1(lv,qi,o);
    if (r1<=mid) return r1;
    return query1(rv,qi,o);
}
int query2(int u, int qi, ll o){
    int l=tr[u].l, r=tr[u].r;
    // cout<<"INQ2: ["<<l<<", "<<r<<"] "<<qi<<" "<<o<<">="<<tr[u].mx2<<"-"<<sum[qi]-sum[r]<<"\n";
    if (o+sum[qi]-sum[r]>=tr[u].mx2) return l-1;
    if (l==r){
        // cout<<"Q2Rat: "<<l<<"\n";
        return l;
    }
    int mid=(l+r)>>1;
    int lv=u<<1, rv=u<<1|1;
    int r1=mid;
    if (qi>mid) r1=query2(rv,qi,o);
    if (r1>mid) return r1;
    return query2(lv,qi,o);
}

ll solve(ll b, ll y, ll t){
    int r=upper_bound(X+1,X+1+n,y)-X;
    int l=r-1;
    if (r>n) return b;
    // int TTT=0;
    while (t>0){
        // TTT++;
        // if (TTT>10) break;
        {
            int p=query1(1,r,b+sum[r-1]-sum[l]);
            int q=upper_bound(X+1,X+1+n,y+t)-X;
            // cout<<"que1:"<<l<<" "<<r<<" "<<b+sum[r-1]-sum[l]<<" p="<<p<<" q="<<q<<" t="<<t<<"\n";
            if (p>n&&q>n){
                return sum[n]-sum[l]+b;
            }
            if (p>=q){
                return sum[max(r-1,q-1)]-sum[l]+b;
            }
            t-=X[p]-y;
            y=X[p];
            r=p;
        }
        // cout<<"y="<<y<<'\n';
        if (l<1) return sum[r-1]-sum[l]+b;
        {
            int p=query2(1,l,b+sum[r-1]-sum[l]);
            int q=lower_bound(X+1,X+1+n,y-t)-X-1;
            // cout<<"que2:"<<l<<" "<<r<<" "<<b+sum[r-1]-sum[l]<<" p="<<p<<" q="<<q<<" t="<<t<<"\n";
            if (p<1&&q<1){
                return sum[r-1]+b;
            }
            if (p<=q){
                return sum[r-1]-sum[min(l,q)]+b;
            }
            if (p==l){
                return sum[r-1]-sum[l]+b;
            }
            t-=y-X[p];
            y=X[p];
            l=p;
        }
    }
    return sum[r-1]-sum[l]+b;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int C,T;
    cin>>C>>T;
    while (T--){
        cin>>n>>Q;
        for (int i=1; i<=n; i++){
            cin>>ar[i];
            sum[i]=sum[i-1]+ar[i];
        }
        for (int i=1; i<=n; i++){
            cin>>X[i];
        }
        build(1,1,n);
        for (int i=1; i<=Q; i++){
            int b,y,t;
            cin>>b>>y>>t;
            ll ans=solve(b,y,t);
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
#include <bits/stdc++.h>
#define mp make_pair
#define fi first
#define sc second
using namespace std;
typedef long long ll;
typedef pair<int,int> pdd;
const int _=500003;

int c,T;
int n,q;
ll x[_],a[_],psum[_];
/*
struct seg{
    int l,r;
    ll mx,sum;
}t[4*_];
void pu(int x){
    t[x].mx=max(t[x<<1].mx,t[x<<1|1].mx);
    t[x].sum=t[x<<1].sum+t[x<<1|1].sum;
    return;
}
void build(int x,int l,int r){
    t[x].l=l,t[x].r=r;
    if (l==r){
        t[x].mx=a[l];
        t[x].sum=a[l];
        return;
    }
    int mid=(l+r)/2;
    build(x<<1,l,mid);
    build(x<<1|1,mid+1,r);
    pu(x);
    return;
}
ll qmx(int x,int l,int r){
    if (t[x].l>=l&&t[x].r<=r) return t[x].mx;
    int mid=(t[x].l+t[x].r)/2;
    ll ret=0;
    if (l<=mid) ret=max(ret,qmx(x<<1,l,r));
    if (r>mid)  ret=max(ret,qmx(x<<1|1,l,r));
    return ret;
}
ll qsum(int x,int l,int r){
    if (t[x].l>=l&&t[x].r<=r) return t[x].sum;
    int mid=(t[x].l+t[x].r)/2;
    ll ret=0;
    if (l<=mid) ret+=qsum(x<<1,l,r);
    if (r>mid)  ret+=qsum(x<<1|1,l,r);
    return ret;
}

bool go_right(ll& b,ll& y,ll& r){
    int L=y,R=n,mid=0,ans=0;
    while (L<=R){
        mid=(L+R)/2;
        if (qmx(y,mid)<=){
            ans=mid;
            L=mid+1;
        }else R=mid-1;
    }
}*/

void work1(){
    ll b,y,r;
    cin>>b>>y>>r;
    int id=lower_bound(x+1,x+n+1,y)-x;
    if (id>n){
        cout<<b<<' ';
        return;
    }
    r-=x[id]-y;
    if (r<0){
        cout<<b<<' ';
        return;
    }
    //cerr<<id<<'\n';
    int L=id-1,R=id;
    bool dir=1;
    while(r>=0){
        //cerr<<id<<' '<<dir<<'\n';
        if (dir){
            if (b>=a[id]){
                b+=a[id];
                R=id+1;
                if (id>=n||x[id+1]-x[id]>r){
                    cout<<b<<' ';
                    return;
                }
                ++id;
                r-=(x[id+1]-x[id]);
            }
            else{
                dir=0;
                r-=x[id]-x[L];
                if (r<0){
                    cout<<b<<' ';
                    return;
                }
                id=L;
            }
        }else{
            if (b>=a[id]){
                b+=a[id];
                L=id-1;
                if (id<=1||x[id]-x[id-1]>r){
                    cout<<b<<' ';
                    return;
                }
                --id;
                r-=(x[id+1]-x[id]);
            }
            else{
                dir=1;
                r-=x[R]-x[id];
                if (r<0){
                    cout<<b<<' ';
                    return;
                }
                id=R;
            }
        }
        if (b<a[L]&&b<a[R]){
            cout<<b<<' ';
            return;
        }
    }
    cout<<b<<' ';
    return;
}


void solve(){
    cin>>n>>q;
    for (int i=1;i<=n;++i){
        cin>>a[i];
        psum[i]=psum[i-1]+a[i];
    }
    for (int i=1;i<=n;++i) cin>>x[i];
    //build(1,1,n);
    for (int i=1;i<=q;++i){
        /*if (c<=9)*/ work1();
        //subtask C
        //if (c>=15&&c<=17) work2();
    }
    cout<<'\n';
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>c>>T;
    while (T--){
        solve();
    }
    return 0;
}

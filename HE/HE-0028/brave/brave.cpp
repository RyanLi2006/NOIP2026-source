#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5,inf=2e18;
int a[N];
int X[N];
int sm[N],smb[N];
int n,q;

struct Tree {
    #define lx (x<<1)
    #define rx (x<<1 | 1)
    int node[N<<2];
    int c[N];

    void pushup(int x) {
        node[x]=max(node[lx],node[rx]);
    }

    void build(int x,int l,int r) {
        if(l==r) {
            node[x]=c[l];
            return;
        }
        int mid=l+r>>1;
        build(lx,l,mid),build(rx,mid+1,r);
        pushup(x);
    }

    int query(int x,int l,int r,int ql,int qr) {
        if(ql<=l && qr>=r)  return node[x];
        int mid=l+r>>1,res=-inf;
        if(ql<=mid) res=max(res,query(lx,l,mid,ql,qr));
        if(qr>mid) res=max(res,query(rx,mid+1,r,ql,qr));
        return res;
    }
} T1,T2;

bool check1(int b,int y,int x) {
    int mx=T1.query(1,1,n,y+1,x);
    return mx<=b-sm[y];
}

bool check2(int b,int y,int x) {
    int mx=T2.query(1,1,n,x,y-1);
    return mx<=b-smb[y];
}


int query(int b,int Y,int r) {
    int y=lower_bound(X+1,X+n+1,Y)-X;
    y--;
    int L=y+1,R=n,id1=n+1;
    while(L<=R) {
        int mid=L+R>>1;
        if(!check1(b,y,mid)) {
            R=mid-1;
            id1=mid;
        }
        else L=mid+1;
    }
    if(X[id1]-Y>r) {
        int L=y,R=id1,res=0;
        while(L<=R) {
            int mid=L+R>>1;
            if(X[mid]-Y<=r) {
                res=mid;
                L=mid+1;
            }
            else R=mid-1;
        }
        return b+sm[min(res,n)]-sm[y];
    }
    if(id1==n+1) return b+sm[n]-sm[y];
    r-=2*(X[id1]-Y);
    if(r<=0) return b+sm[id1-1]-sm[y];
    b+=sm[id1-1]-sm[y];
    y++;
    L=1,R=y-1;
    int id2=0;
    while(L<=R) {
        int mid=L+R>>1;
        if(!check2(b,y,mid)) {
            id2=mid;
            L=mid+1;
        }
        else R=mid-1;
    }
    if(Y-X[id2]>r) {
        int L=1,R=y,res=0;
        while(L<=R) {
            int mid=L+R>>1;
            if(Y-X[mid]<=r) {
                res=mid;
                R=mid-1;
            }
            else L=mid+1;
        }
        return b+smb[res]-smb[y];
    }
    return b+smb[id2+1]-smb[y];
}

int cnt=0;
void sol() {
    cnt++;
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>X[i];
    X[n+1]=X[n],X[0]=X[1];
    for(int i=1;i<=n;i++) {
        sm[i]=sm[i-1]+a[i];
        T1.c[i]=a[i]-sm[i-1];
    }
    smb[n+1]=0;
    for(int i=n;i;i--) {
        smb[i]=smb[i+1]+a[i];
        T2.c[i]=a[i]-smb[i+1];
    }

    T1.build(1,1,n),T2.build(1,1,n);

    for(int i=1;i<=q;i++) {
        int y,r,b;
        cin>>b>>y>>r;
        cout<<query(b,y,r)<<' ';
    }
    cout<<'\n';
}
signed main() {
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--) sol();
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500010],x[500010],lto[30][500010],rto[30][500010],p,l,r,to,failcnt;
long long sa[500010];
long long b,tlim;
const int inf=1000000000;
inline int test(int x,int y) {
    return x?x:y;
}
inline bool rattack(int pos) {assert(pos>r);
    if (pos<=n&&x[pos]-x[p]<=tlim) {
        tlim-=x[pos]-x[p];
        p=pos;
        b+=sa[pos-1]-sa[r];
        r=pos-1;
        return true;
    }
    else {
        int preal=upper_bound(x+r+1,x+pos,x[p]+tlim)-x-1;
        b+=sa[preal]-sa[r];
        return false;
    }
}
inline bool lattack(int pos) {assert(pos<l);
    if (pos&&x[p]-x[pos]<=tlim) {
        tlim-=x[p]-x[pos];
        p=pos;
        b+=sa[l-1]-sa[pos];
        l=pos+1;
        return true;
    }
    else {
        int preal=lower_bound(x+pos+1,x+l,x[p]-tlim)-x;
        b+=sa[l-1]-sa[preal-1];
        return false;
    }
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    for (int _=1;_<=t;++_) {
        cin>>n>>q;
        for (int i=1;i<=n;++i) cin>>a[i],sa[i]=sa[i-1]+a[i];
        for (int i=1;i<=n;++i) cin>>x[i];
        for (int i=0;i<=29;++i) for (int j=1;j<=n;++j) if (a[j]<=(1<<i)) lto[i][j]=test(lto[i][j-1],j);
        else lto[i][j]=0;
        for (int i=0;i<=29;++i) {
            rto[i][n+1]=0;
            for (int j=n;j;--j) if (a[j]<=(1<<i)) rto[i][j]=test(rto[i][j+1],j);
            else rto[i][j]=0;
        }
        for (int i=1;i<=q;++i) {
            cin>>b>>p>>tlim;
            l=lower_bound(x+1,x+n+1,p)-x;
            r=l-1;
            tlim-=x[l]-p;
            p=l;
            failcnt=0;
            if (tlim>=0) while (failcnt!=2) {
                failcnt=0;
                to=r+1;
                while (to<=n&&a[to]<=b+sa[to-1]-sa[r]) {
                    if (b+sa[to-1]-sa[r]>=inf) to=n+1;
                    else {
                        c=__lg(b+sa[to-1]-sa[r]);
                        if (a[to]<=(1<<c)) to=rto[c][to]+1;
                        else ++to;
                    }
                }
                failcnt+=to==r+1;
                if (!rattack(to)) break;
                to=l-1;
                while (to&&a[to]<=b+sa[l-1]-sa[to]) {
                    if (b+sa[l-1]-sa[to]>=inf) to=0;
                    else {
                        c=__lg(b+sa[l-1]-sa[to]);
                        if (a[to]<=(1<<c)) to=lto[c][to]-1;
                        else --to;
                    }
                }
                failcnt+=to==l-1;
                if (!lattack(to)) break;
            }
            cout<<b<<" \n"[i==q];
        }
    }
}
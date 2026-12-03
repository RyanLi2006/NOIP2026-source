#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
#define ll long long
ll a[N];
int x[N];
ll c[N];
int n;
ll qi[N];
int Mid(ll k){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r+1)/2;
        if(x[mid]<=k){
            l=mid;
        }
        else{
            r=mid-1;
        }
    }
    return l;
}
ll solve(ll b,int y,ll t){
    int l=0,r=n+1;
    if(x[1]<y) l=Mid(y);
    r=l+1;
    ll nw=0;
    while(1){
            //cout << l << ' ' << r << endl;
        if(b<a[r] && b<a[l]) return b;
        while(r<=n && a[r]<=b){
            nw+=x[r]-y;
            y=x[r];
            if(nw>t) return b;
            b+=a[r];
            r++;
        }
        if(r==n+1) return b;
        nw+=x[r]-y;
        y=x[r];
        while(l>=1 && a[l]<=b){
            nw+=y-x[l];
            y=x[l];
            //cout << l << ' ' << r << ' ' <<nw << ' ' << b << endl;
            if(nw>t) return b;
            b+=a[l];
            l--;
        }
        if(l==0) return b;
        nw+=y-x[l];
        y=x[l];
    }
}
int Mid2(ll k){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r+1)/2;
        if(c[mid]<=k){
            l=mid;
        }
        else{
            r=mid-1;
        }
    }
    return l;
}
ll solve2(ll b,ll y,ll t){
    if(x[1]>t+y || b<c[1]) return b;
    int z=Mid(t+y);
    z=min(z,Mid2(b));
    return b+qi[z];
}
ll solve3(ll b,int y,ll t){
    int l=0,r=n+1;
    if(x[1]<y) l=Mid(y);
    r=l+1;
    ll nw=0;
    while(1){
            //cout << l << ' ' << r << endl;
        if(b<a[r] && b<a[l]) return b;
        while(r<=n && a[r]<=b){
            nw+=x[r]-y;
            y=x[r];
            if(nw>t) return b;
            b+=a[r];
            if(b>=30){
                int tt=Mid(t-nw+x[r]);
                if(tt<r) return b;
                return b+qi[tt]-qi[r];
            }
            r++;
        }
        if(r==n+1) return b;
        nw+=x[r]-y;
        y=x[r];
        while(l>=1 && a[l]<=b){
            nw+=y-x[l];
            y=x[l];
            //cout << l << ' ' << r << ' ' <<nw << ' ' << b << endl;
            if(nw>t) return b;
            b+=a[l];
            if(b>=30){
                int tt=Mid(nw-t+x[l]-1)+1;
                if(x[1]>=nw-t+x[l]) tt=1;
                if(l<tt) return b;
                return b+qi[l-1]-qi[tt-1];
            }
            l--;
        }
        if(l==0) return b;
        nw+=y-x[l];
        y=x[l];
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin >> C >> T;
    while(T--){
        int q;
        cin >> n >> q;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            qi[i]=qi[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            c[i]=max(c[i-1],a[i]-qi[i-1]);
        }
        a[0]=a[n+1]=0;
        for(int i=1;i<=n;i++){
            cin >> x[i];
        }
        while(q--){
            ll b,y,l;
            cin >> b >> y >> l;
            if(y<x[1]) cout << solve2(b,y,l);
            else if((10<=C && C<=12)) cout << solve3(b,y,l);
            else cout << solve(b,y,l);
            //if(q!=0)
                cout << ' ';
        }
        //if(T!=0)
            cout << "\n";
    }
    return 0;
}

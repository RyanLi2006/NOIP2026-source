#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q;
const int N = 5e5 + 5;
int a[N],x[N],b,y,r,ll,rr,pos;
int sum[N],tmp[N];
// ll : <-
// rr : ->
void success_right();
void success_left();
bool you();
bool zuo();
void solve2(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) a[i]-=sum[i-1];
    for(int i=1;i<=n;i++) tmp[i]=max(a[i],tmp[i-1]);
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--){
        cin>>b>>y>>r;
        int l1=0,r1=n,res=0;
        while(l1<=r1) {
            int mid=l1+r1>>1;
            if(r>=x[mid]-y) {
                res=mid;
                l1=mid+1;
            }else r1=mid-1;
        }
        l1=0,r1=res;
        while(l1<=r1){
            int mid=l1+r1>>1;
            if(tmp[mid]<=b) {
                res=mid;
                l1=mid+1;
            }else r1=mid-1;
        }
        cout<<sum[res]+b<<' ';
    }
    cout<<'\n';
}
void jiesuan(){
    int l=rr-1,r1=n,res=rr;
    while(l<=r1){
        int mid=l+r1>>1;
        if(r-(x[mid]-y)>=0){
            res=mid;
            l=mid+1;
        }else r1=mid-1;
    }
    cout<<b+sum[res]-sum[rr-1]<<' ';
}
void jiesuan1(){
    int l=1,r1=ll+1,res=ll;
    while(l<=r1){
        int mid=l+r1>>1;
        if(r-(y-x[mid])>=0){
            res=mid;
            r1=mid-1;
        }else l=mid+1;
    }
    cout<<b+sum[ll]-sum[res-1]<<' ';
}
void solve1(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--){
        cin>>b>>y>>r;
        int l=1,res=0,r1=n;
        while(l<=r1){
            int mid=l+r1>>1;
            if(y>=x[mid]) {
                res=mid;
                l=mid+1;
            }else{
                r1=mid-1;
            }
        }
        ll=res;
        rr=res+1;
        if(x[ll]==y){
            ll--;
            rr--;
        }
        if(rr>n) {
            cout<<b<<' ';
            goto fl2;
        }
        r-=x[rr]-y;
        y=x[rr];
        if(r<0){
            cout<<b<<' ';
            goto fl2;
        }
        if(b>=a[rr]){
            success_right();
            if(rr>n) goto fl2;
            if(b>=30) { jiesuan(); goto fl2; }
            while(r>=0){
                while(you()) { if(rr>n) goto fl2; if(b>=30) { jiesuan(); goto fl2; }}
                if(r<0) goto fl2;
                while(zuo()) {if(ll<1)goto fl2; if(b>=30) { jiesuan1(); goto fl2; }}
                if(r<0) goto fl2;
                if(a[ll]>b&&a[rr]>b) {
                    cout<<b<<' ';
                    goto fl2;
                }
             }
        }else{
            if(ll<1) {
                cout<<b<<' ';
                goto fl2;
            }
            while(r>=0){
                while(zuo()) {if(ll<1) goto fl2; if(b>=30) { jiesuan1(); goto fl2; }}
                if(r<0) goto fl2;
                while(you()) {if(rr>n)goto fl2; if(b>=30) { jiesuan(); goto fl2; }}
                if(r<0) goto fl2;
                if(a[ll]>b&&a[rr]>b) {
                    cout<<b<<' ';
                    goto fl2;
                }
             }
        }
        fl2:;
    }
    cout<<'\n';
}
main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    if(C>=10&&C<=12){
        while(T--) solve1();
        return 0;
    }else if(C>=15&&C<=17){
        while(T--) solve2();
        return 0;
    }
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            int l=1,res=0,r1=n;
            while(l<=r1){
                int mid=l+r1>>1;
                if(y>=x[mid]) {
                    res=mid;
                    l=mid+1;
                }else{
                    r1=mid-1;
                }
            }
            ll=res;
            rr=res+1;
            if(x[ll]==y){
                ll--;
                rr--;
            }
            if(rr>n) {
                cout<<b<<' ';
                goto endoftest;
            }
            r-=x[rr]-y;
            y=x[rr];
            if(r<0){
                cout<<b<<' ';
                goto endoftest;
            }
            if(b>=a[rr]){
                success_right();
                if(rr>n) goto endoftest;
                while(r>=0){
                    while(you()) { if(rr>n) goto endoftest;}
                    if(r<0) goto endoftest;
                    while(zuo()) {if(ll<1)goto endoftest;}
                    if(r<0) goto endoftest;
                    if(a[ll]>b&&a[rr]>b) {
                        cout<<b<<' ';
                        goto endoftest;
                    }
                 }
            }else{
                if(ll<1) {
                    cout<<b<<' ';
                    goto endoftest;
                }
                while(r>=0){
                    while(zuo()) {if(ll<1) goto endoftest;}
                    if(r<0) goto endoftest;
                    while(you()) {if(rr>n)goto endoftest;}
                    if(r<0) goto endoftest;
                    if(a[ll]>b&&a[rr]>b) {
                        cout<<b<<' ';
                        goto endoftest;
                    }
                 }
            }
            endoftest:;
        }
        cout<<'\n';
    }
}

bool you(){
    r-=x[rr]-y;
    if(r<0) {
        cout<<b<<' ';
        return false;
    }
    y=x[rr];
    if(b>=a[rr]) {
        success_right();
        return true;
    }
    return false;
}

bool zuo(){
    r-=y-x[ll];
    if(r<0) {
        cout<<b<<' ';
        return false;
    }
    y=x[ll];
    if(b>=a[ll]) {
        success_left();
        return true;
    }
    return false;
}

void success_left(){
    b+=a[ll];
    ll--;
    if(ll<1){
        cout<<b<<' ';
    }
}

void success_right(){
    b+=a[rr];
    rr++;
    if(rr>n){
        cout<<b<<' ';
    }
}

#include <bits/stdc++.h>
using namespace std;
#define int long long
#define sum pre[nowr-1]-pre[nowl]
int c,t,n,q,a[600010],x[600010],pre[600010];
// the order of suf was inverted
// the sum is pre[nowr-1]-pre[nowl]
int solve(int b,int y,int r) {
    if(y>x[n]) return b;
    bool fin=0,flag=0;
    int nowl=lower_bound(x+1,x+n+1,y)-x-1,nowr=nowl+1;
    int nowt=x[nowr]-y,nowpl=x[nowr];
    if(nowl<1) {
        while(nowr<=n) {
            // cerr<<"#";
            if(nowt+x[nowr]-nowpl>r) {fin=1;break;}
            nowt+=(x[nowr]-nowpl);
            nowpl=x[nowr];
            if(b+sum>=a[nowr]) {nowr++;flag=1;}
            else break;
        }
        // cout<<"# "<<nowr<<'\n';
        return b+sum;
    }
    if(nowr>n) {
        while(nowl>=1) {
            // cerr<<"#";
            if(nowt+nowpl-x[nowl]>r) {fin=1;break;}
            nowt+=(nowpl-x[nowl]);
            nowpl=x[nowl];
            if(b+sum>=a[nowl]) {nowl--;flag=1;}
            else break;
        }
        // cout<<"* "<<nowl<<'\n';
        return b+sum;
    }
    while(nowl>=1&&nowr<=n&&nowt<=r) {
        // cerr<<"!";
        flag=0;
        if(fin) break;
        while(nowr<=n) {
            // cerr<<"#";
            if(nowt+x[nowr]-nowpl>r) {fin=1;break;}
            nowt+=(x[nowr]-nowpl);
            nowpl=x[nowr];
            if(b+sum>=a[nowr]) {nowr++;flag=1;}
            else break;
        }
        if(fin) break;
        if(nowr>n) break;
        while(nowl>=1) {
            // cerr<<"#";
            if(nowt+nowpl-x[nowl]>r) {fin=1;break;}
            nowt+=(nowpl-x[nowl]);
            nowpl=x[nowl];
            if(b+sum>=a[nowl]) {nowl--;flag=1;}
            else break;
        }
        if(fin) break;
        if(!flag) break;
    }
    // cout<<"b: "<<b<<" "<<"y: "<<y<<" "<<"r: "<<r<<'\n';
    // cout<<"nowl: "<<nowl<<" "<<"nowr: "<<nowr<<'\n';
    return b+sum;
}
void init() {
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
    // cout<<"pre: {";
    // for(int i=1;i<=n;i++) cout<<pre[i]<<" ";
    // cout<<"}"<<'\n';
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--) {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        init();
        for(int i=1,b,y,r;i<=q;i++) {
            cin>>b>>y>>r;
            cout<<solve(b,y,r)<<" ";
            // cout<<"??"<<'\n';
        }
        cout<<'\n';
    }
    return 0;
}
/*
g++ -o brave brave.cpp -O2
time ./brave
*/
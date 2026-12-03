#include<iostream>// segtree halfdiv? not think so
#include<algorithm>//0 pts?!!! the second problem's baoli can't be written, wo yi ji ku 
using namespace std;
using ll=long long;
const int N=5e5+9;
ll c,t,n,q,a[N],x[N];
int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            ll b,y,r; cin>>b>>y>>r;
            bool i=1,lsus=1,rsus=1;
            int lfar,rfar;
            if(y<x[1]) lfar=1,rfar=0;
            else if(y>x[n]) lfar=n+1,rfar=n;
            else lfar=upper_bound(x+1,x+n+1,y)-x,rfar=upper_bound(x+1,x+n+1,y)-x-1;
            while(1){
                if(rfar==n&&lfar==1) break;
                if(!lsus&&!rsus) break;
                if(i){
                    if(rfar==n){rsus=i=0;continue;}
                    if(a[rfar+1]<=b&&x[rfar+1]-y<=r){
                        rfar++,rsus=1;
                        b+=a[rfar],r-=x[rfar]-y,y=x[rfar];
                    }
                    else rsus=i=0;
                }
                else{
                    if(lfar==1){i=1;lsus=0;continue;}
                    if(a[lfar-1]<=b&&y-x[lfar-1]<=r){
                        lfar--,lsus=1;
                        b+=a[lfar],r-=y-x[lfar],y=x[lfar];
                    }
                    else i=1,lsus=0;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
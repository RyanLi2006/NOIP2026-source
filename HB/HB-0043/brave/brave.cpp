#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5,mod=998244353;
const ll inf=1e18;
int tid,T,n,q;
ll a[N],x[N],c[N];
ll prea[N],cmx[N];
ll w,pos,t;
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        prea[i]=prea[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    cmx[0]=-inf;
    for(int i=1;i<n;i++){
        c[i]=a[i]-prea[i-1];
        cmx[i]=max(cmx[i-1],c[i]);
    }
    for(int qwq=1;qwq<=q;qwq++){
        cin>>w>>pos>>t;
        if(pos>x[n]){
            cout<<w;
            if(qwq<q){cout<<" ";}
            continue;
        }
        if(pos<x[1]){
            int ans=upper_bound(cmx+1,cmx+n+1,w)-cmx-1;
            int ans1=upper_bound(x+1,x+n+1,t+pos)-x-1;
            ans=min(ans,ans1);
            cout<<w+prea[ans];
            if(qwq<q){cout<<" ";}
            continue;
        }
        int r=lower_bound(x+1,x+n+1,pos)-x,l=r-1;
        while(1){
            int L=l,R=r;
            while(r<=n&&x[r]-pos<=t&&a[r]<=w){
                w+=a[r];
                t-=x[r]-pos;
                pos=x[r];
                r++;
            }
            if(r==n+1) break;
            t-=x[r]-pos;
            if(t<=0) break;
            pos=x[r];
            while(l>0&&pos-x[l]<=t&&a[l]<=w){
                w+=a[l];
                t-=pos-x[l];
                pos=x[l];
                l--;
            }
            if(l==0) break;
            t-=pos-x[l];
            if(t<0) break;
            pos=x[l];
            if(l==L&&r==R) break;
        }
        cout<<w;
        if(qwq<q) cout<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>tid>>T;
    while(T --) solve();
    return 0;
}
/*
g++ brave.cpp -o brave
./brave

*/
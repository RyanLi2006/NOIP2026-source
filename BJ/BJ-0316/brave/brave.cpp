#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=5e5+10;
struct Mon{
    ll f,x,vis;
}a[N];
ll c,t,n,q,b,y,r,d,lsh[N],num[N];
ll rk(ll x){
    return lower_bound(lsh+1,lsh+n+1,x)-lsh;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>a[i].f;
        }
        for(ll i=1;i<=n;i++){
            cin>>a[i].x;
            a[i].x+=1e9;
            lsh[i]=a[i].x;
        }
        sort(lsh+1,lsh+n+1);
        for(ll i=1;i<=n;i++){
            ll id=rk(a[i].x);
            num[id]=i;
        }
        while(q--){
            cin>>b>>y>>r;
            d=1;y+=1e9;
            for(ll i=1;i<=r;i++){
                y+=d;
                ll id=rk(y);
                if(id==n+1)continue;
                if(lsh[id]==y){
                    id=num[id];
                    if(a[id].vis==q)continue;
                    if(b>=a[id].f){
                        b+=a[id].f;
                        a[id].vis=q;
                    }
                    else{
                        d=-d;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}




#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll MAXN=5*ll(1e5);
const ll MAXQ=5*ll(1e5);
ll a[MAXN],x[MAXN],b[MAXQ],y[MAXQ],r[MAXQ];
bool vis[MAXN];
ll findLeft(ll fd,ll n){
    ll l=1,r=n,mid;
    while(l<r){
        mid=(l+r)/2;
        if(fd>x[mid]){
            l=mid+1;
        }
        else{
            r=mid;
        }
    }
    while(l>1&&(vis[l]||x[l]==fd)){
        --l;
    }
    return l;
}
ll findRight(ll fd,ll n){
    ll ans=findLeft(fd,n);
    while(ans<n&&(vis[ans]||x[ans]<fd)){
        ++ans;
    }
    return ans;
}
ll imBrave(ll b,ll y,ll r,ll n){
    ll time=0;
    bool tr=1;  // to right
    while(1){
        if(tr&&y>x[n]){
            return b;
        }
        else if(!tr&&y<x[1]){
            return b;
        }
        ll nt;  // next _
        if(tr){
            nt=findRight(y,n);
        }
        else{
            nt=findLeft(y,n);
        }
        time+=abs(x[nt]-y);
        if(time>r){
            return b;
        }
        y=x[nt];
        if(b>=a[nt]){
            b+=a[nt];
            vis[nt]=1;
        }
        else{
            tr=!tr;
        }
    }
    return b;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        ll n,q;
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        for(ll i=1;i<=n;i++){
            cin>>x[i];
        }
        for(ll i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
        }
        for(ll row=1;row<=q;row++){
            cout<<imBrave(b[row],y[row],r[row],n)<<' ';
        }
        cout<<endl;
    }
    return 0;
}

// 11:11 start
// 12:28 skip
// 12:31 work
// 12:49 skip

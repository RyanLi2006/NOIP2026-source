#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define debug(x) cout<<#x<<": "<<x<<'\n';
#define debug2(x,y) cout<<#x<<": "<<x<<' '<<#y<<": "<<y<<'\n';
#define debug3(x,y,z) cout<<#x<<": "<<x<<' '<<#y<<": "<<y<<' '<<#z<<": "<<z<<'\n';
const ll MAXN=5e5+5;
ll c,T,n,q,a[MAXN],pos[MAXN],sum[MAXN],ned[MAXN];
ll b,y,r;
void solveA(){
    //initA
    map<ll,ll>mp;
    for (int i=1;i<=n;i++) mp[pos[i]] = a[i];
    ll op=1;
    while (r--){
        y+=op;
        if (mp.count(y)){
            ll g=mp[y];
            if (b>=g) {
                b+=g;
                mp.erase(y);
            }else op*=-1;
        }
    }
    cout<<b<<' ';
}
void initC(){
    sum[0]=0,ned[0]=0;
    for (int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i],ned[i]=0;
    for (int i=1;i<=n;i++){
        ned[i]=max(ned[i-1],a[i]-sum[i-1]);
    }
}
void solveC(){
    if (y+r<pos[1] || b<ned[1]) {
        cout<<b<<' ';
        return ;
    }
    ll pmax;
    auto it=lower_bound(pos+1,pos+n+1,y+r);//
    if (it==pos+n+1) pmax=n;
    else pmax=it-pos;
//    debug(pmax)
    it = lower_bound(ned+1,ned+pmax+1,b+1)-1;
    if (it==ned+pmax+1) cout<<b+sum[pmax]<<' ';
    else cout<<b+sum[it-ned]<<' ';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while (T--){
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>pos[i];
        initC();
        for (int i=1;i<=q;i++){
            cin>>b>>y>>r;
            if (y<pos[1]) solveC();
//            if (r<=1000)
            else {
                solveA();
            }

        }
        cout<<'\n';
    }
    return 0;
}
/*

*/

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl "\n"
const ll N=6e5+5;
ll a[N],x[N];
void solve(){
    ll n,q;
    cin>>n>>q;
    map<int,int> mp;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
    }
    for(ll i=1;i<=n;i++){
        cin>>x[i];
    }
    for(ll i=1;i<=n;i++){
        mp[x[i]]=a[i];
    }
    while(q--){
        ll b,y,j;
        cin>>b>>y>>j;
        ll id=lower_bound(x+1,x+n+1,y)-x;
        ll k=1;
        while(j){
            ll smax=lower_bound(a+1,a+n+1,b)-a;
            if(smax==1){
                if(a[1]>b){
                    break;
                }
            }
            else if(smax>=n){
                break;
            }
            if(b>=a[id]){
                b+=a[id];
                a[id]=0;
                id+=k;
                j-=abs(x[id]-x[id-k]);
            }
            else{
                k=-k;
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c;
    cin>>c;
    ll T=1; cin>>T;
    while(T--){
        solve();
    }
    return 0;
}



#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define el '\n'
const ll N=5e5+5;
ll c;
ll a[N];
ll x[N];
void solve(){
    ll n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    vector<bool>vis(n+1);
    for(int i=1;i<=q;i++){
        vis.clear();
        vis.reserve(n+1);
        vis.resize(n+1);
        ll b,y,r;
        cin>>b>>y>>r;
        ll flag=1;
        ll s=0;
        for(int i=1;i<=n;i++){
            if(x[i]>=y){
                s=i;
                break;
            }
        }   
        for(int i=s,t=0;i<=n&&t<=r;i+=flag){
            if(vis[i]==0){
                if(t+(x[i]-y)>r){
                    break;
                }
                t+=(x[i]-y);
                y=x[i];
                if(b>=a[i]){
                    b+=a[i];
                }
                else{
                    if((i>1&&a[i-1]>b)||(i==1)){
                        break;
                    }
                    flag=-flag;
                    continue;
                }
            }
            
        }
        cout<<b<<" ";
    }
    cout<<el;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll T=1;
    cin>>c;
    cin>>T;
    while(T--){
        solve();
    }
    return 0;
}
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll db=0;
const ll inf=1e18;
const ll N=3e2;
void solve(ll a,ll b){
    if(a>b)swap(a,b);
    if(a==b||b%a==0){
        cout<<b<<"\n";
        return;
    }
    ll c=b-a;
    vector<ll>y;
    for(ll i=1;i*i<=c;i++){
        if(c%i==0){
            y.push_back(i);
            if(c/i!=i)y.push_back(c/i);
        }
    }
    ll ans=inf;
    for(ll i=0;i<y.size();i++){
        if(y[i]<a)continue;
        ll v=y[i]-a;
        if((b+v)%y[i]==0)ans=min(ans,b+v);
    }
    if(ans>=inf){
            ans=a*b/__gcd(a,b);
            for(ll i=2;i<=N&&(i*c)<ans;i++){
                vector<ll>y;
                ll v=i*c;
                for(ll i=1;i*i<=v;i++){
                    if(v%i==0){
                        y.push_back(i);
                        if(v/i!=i)y.push_back(v/i);
                    }
                }
                for(ll i=0;i<y.size();i++){
                    if(y[i]<b)continue;
                    ll g=y[i]-b;
                    if(v%(a+g)==0)ans=min(ans,v);
                    if(db&2)printf(":i=%lld:ic=%lld:v=%lld:a+v=%lld:m=%lld\n",i,v,g,a+g,(i*c)%(a+g));
                }
            }
            cout<<ans<<"\n";
            if(db&2)printf(":a=%lld:b=%lld:ab=%lld:c=%lld:ans=%lld\n",a,b,a*b,c,ans);
    }
    else cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        ll a,b;cin>>a>>b;
        solve(a,b);
    }

    return 0;
}

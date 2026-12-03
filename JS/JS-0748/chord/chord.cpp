#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
    if(a>b){
        swap(a,b);
    }
    if(a==0){
        return b;
    }
    return gcd(a,b%a);
}
ll lcm(int a,ll b){
    ll x=(ll)a*b;
    return x/gcd(a,b);
}
vector<int> cur;
void solve(){
    int a,b,j;
    ll ans=5e18;
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    if(a==b){
        cout<<a<<endl;
        return ;
    }
    if(gcd(a,b)==b-a){
        cout<<lcm(a,b)<<endl;
        return ;
    }
    int x=b-a,l=(b+x)/x*x;
    ll anss=9e18;
    cur.clear();
    for(int i=1;i<=sqrt(x)+10;i++){
        if(x%i==0){
            cur.push_back(i);
            cur.push_back(x/i);
        }
    }
    for(int j=0;j<cur.size();j++){
        if(cur[j]>=a) anss=min(anss,lcm(cur[j],cur[j]-a+b));
    }
    cout<<min(anss,lcm((ll)l-b+a,(ll)l))<<endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
}

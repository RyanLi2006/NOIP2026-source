#include <bits/stdc++.h>

using namespace std;

long long lcm(long long a,long long b){
    return a*b/__gcd(a,b);
}

void solve(){
    int a,b;
    cin>>a>>b;
    if(a<b)swap(a,b);
    int g=a-b;
    if(g==0){
        cout<<a<<'\n';
        return;
    }
    // int dt=(g-a%g)%g;
    // cout<<lcm(a+dt,b+dt)<<'\n';
    vector<int> fct;
    for(int i=1;i*i<=g;i++){
        if(g%i==0)fct.push_back(i),fct.push_back(g/i);
    }
    long long ans=5e18;
    for(int u:fct){
        long long dt=(u-b%u)%u;
        ans=min(ans,lcm(a+dt,b+dt));
    }
    cout<<ans<<'\n';

}

int main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin.tie(nullptr)->sync_with_stdio(false);

    int c,t;
    cin>>c>>t;
    while(t--)solve();

    return 0;

}

//cmhaitiaowu
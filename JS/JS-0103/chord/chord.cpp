#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}
ll lcm(ll a,ll b){
    return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        ll a,b,d,ans;
        cin>>a>>b;
        if(a>b) swap(a,b);
        d=b-a;
        ans=lcm(a,b);
        for(ll i=1;i*i<=d;i++){
            if(d%i==0){
                if(d+i>=b) ans=min(ans,d+i);
                if(d+d/i>=b) ans=min(ans,d+d/i);
            }
        }
        if(b%a!=0) ans=min(ans,lcm(b/d*d,(b/d+1)*d));
        cout<<ans<<'\n';
    }
    return 0;
}
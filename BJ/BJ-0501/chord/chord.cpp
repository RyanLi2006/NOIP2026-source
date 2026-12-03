#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int a,int b){
    return b==0?a:gcd(b,a%b);
}
int lcm(int a,int b){
    return a/gcd(a,b)*b;
}
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    int d=b-a;
    int ans=lcm(a,b);
    for(int g=1;g*g<=d;++g){
        if(d%g==0){
            int x=(a+g-1)/g*g;
            ans=min(ans,lcm(x,x+d));
            int gg=d/g;
            int y=(a+gg-1)/gg*gg;
            ans=min(ans,lcm(y,y+d));
        }
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
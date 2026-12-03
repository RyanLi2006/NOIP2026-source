#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll lcm(int a,int b){return 1ll*a*b/__gcd(a,b);}
void slv(){
    int a,b;cin>>a>>b;
    int d=abs(a-b);
    ll ans=lcm(a,b);
    auto upd=[&](int g){
        int r=a%g;if(r) r=g-r;
        ans=min(ans,lcm(a+r,b+r));
    };
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            upd(i);upd(d/i);
        }
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int sub,t;cin>>sub>>t;
    while(t--) slv();
    return 0;
}
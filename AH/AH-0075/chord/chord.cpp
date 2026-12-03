#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int inf=1e18;
int c,t;
bool is_prime(int x){
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0) return 0;
    }
    return 1;
}
int lcm(int a,int b){
    return a*b/__gcd(a,b);
}
void solve(){
    int a,b;cin>>a>>b;
    if(a>b) swap(a,b);
    if(b-a==1){
        cout<<b*a<<endl;return ;
    }
    int gcd=__gcd(a,b);
    if(gcd==a){
        cout<<b<<endl;return ;
    }
    int dt=b-a;int ans=a*b/gcd;
    if(t*dt<=1e7){
        for(int i=1;i<=5*dt;i++){
            ans=min(ans,lcm(a+i,b+i));
        }
    }
    if(is_prime(dt)){
        int nxt=ceil(1.0*a/dt)*dt;
        cout<<b+nxt-a<<endl;return ;
    }

    if(a<dt) ans=min(ans,2*dt);
    for(int i=2;i<=sqrt(dt);i++){
        if(dt%i==0){
            int x1=i,x2=dt/i;
            if(x1>x2) swap(x1,x2);
            if(x1>a) ans=min(ans,b+x1-a);
            if(x2>a) ans=min(ans,b+x2-a);
        }
    }
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--) solve();
}

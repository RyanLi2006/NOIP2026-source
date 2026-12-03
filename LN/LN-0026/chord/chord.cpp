#include<bits/stdc++.h>
using namespace std;
using ll=unsigned long long;
#define gcd __gcd
auto lcm(auto x,auto y){return x*y/gcd(x,y);}
ll c,t,a,b,ans=LLONG_MAX,v;
bool isprime(ll v){
    if(v<2)return 0;
    for(int i=2;i*i<=v;i++)if(!(v%i))return 0;
    return 1;
}
int main(){
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a>b)swap(a,b);
        if(!(b%a)){
            cout << b << '\n';
            continue;
        }
        if(isprime(b-a)&&b-a>=a){
            cout << 2*(b-a) << '\n';
            continue;
        }
        v=0,ans=lcm(a,b);
        for(ll v=gcd(a,b);v<b-a;v=gcd(a,b))a+=v,b+=v,ans=min(ans,lcm(a,b));
        cout << ans << '\n';
    }
    return 0;
}
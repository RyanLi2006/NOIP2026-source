#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define debug(x) cout<<#x<<": "<<x<<'\n';
#define debug2(x,y) cout<<#x<<": "<<x<<' '<<#y<<": "<<y<<'\n';
#define debug3(x,y,z) cout<<#x<<": "<<x<<' '<<#y<<": "<<y<<' '<<#z<<": "<<z<<'\n';
const ll MAXN=1e5+5,INF=1e18;
ll T,c;
vector<ll>v;
ll lcm(ll x,ll y){
    return x/__gcd(x,y)*y;
}
void solve1(ll a,ll b){
    ll ans=INF,x=0;
    while (1){
        ans=min(ans,lcm(a+x,b+x));
        x++;
        if (b+x > a*b) break;
    }
    cout<<ans<<'\n';
}
void init(ll x){
    v.clear();
    for (int i=2;i*i<=x;i++){
        while (x%i==0) {
            x/=i;
            v.push_back(i);
        }
    }
}
void solve2(ll a,ll b){
    ll ans=lcm(a,b);
    ll cha=abs(a-b);
//    debug(cha)
    ll b_max=(b/cha+1)*cha;
    init(cha);
    if (cha>a){
        ll a_min=cha;
        for (auto x:v){
            if (a_min/x>=a) a_min=a_min/x;
            else break;
        }
 //       debug(a_min)
        ans=min(ans,lcm(a_min,a_min+cha));
    }else{
        ans=min(ans, lcm(b_max-cha,b_max));
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while (T--){
        ll a,b;cin>>a>>b;
        if (a>b) swap(a,b);
        if (a==b) cout<<a<<'\n';
        else if (abs(a-b)==1) cout<<a*b<<'\n';
        else if (a<=1000 && b<=1000){
            solve1(a,b);
        }else{
            solve2(a,b);
        }
    }

    return 0;
}
/*
0 1
398999 1198999
1200000
*/

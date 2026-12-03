#include<bits/stdc++.h>
#define gcd __gcd
using namespace std;

typedef long long ll;
const ll Inf = LLONG_MAX;

int cid,T;
ll a,b;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin>>cid>>T;

    while(T--){
        cin>>a>>b;
        if( a == b ){
            cout<<a<<'\n';
            continue;
        }
        ll c = abs(a-b);
        ll G = gcd(a,b);
        ll res = a / G * b ;
        ll ans = Inf;
        for(ll i=1;i*i<=c;i++){
            if( c % i == 0 ){
                ll f = c / i;
                ll cur1 = ( a + i - ( a % i ) ) / i * ( b + i - ( b % i ) );
                ll cur2 = ( a + f - ( a % f ) ) / f * ( b + f - ( b % f ) );
                ans = min({ans , cur1 , cur2});
            }
        }
        //ll ans = ( a + c - ( a % c ) ) / c * ( b + c - ( b % c ) ) ;
        //cout<< res << ans << '\n';
        cout<<min( res , ans )<<'\n';
    }

    return 0;
}
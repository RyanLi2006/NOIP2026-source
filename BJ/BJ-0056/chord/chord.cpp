#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll inf=1e18;
// namespace cod1{
//     ll work(ll a,ll b){
//         ll ans=inf;
//         for(int x=0;x<=max(a,b);x++){
//             ll g=__gcd(a+x,b+x);
//             ans=min(ans,(a+x)/g*(b+x));
//         }
//         return ans;
//     }
// }
namespace cod2{
    ll ans=inf,a,b;
    void updans(ll d){
        ll p=a%d;
        ll x=(d-p)%d;
        ll g=__gcd(a+x,b+x);
        ans=min(ans,(a+x)/g*(b+x));        
    }
    ll work(ll A,ll B){
        if(A==B){
            return A;
        }
        ans=inf;
        a=A;b=B;
        ll t=abs(A-B);
        for(int d=1;d*d<=t;d++){
            if(t%d==0){
                updans(d);
                updans(t/d);
            }
        }
        return ans;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll Tid,Test;
    cin>>Tid>>Test;
    while(Test--){
        ll a,b;
        cin>>a>>b;
        cout<<cod2::work(a,b)<<"\n";
    }
    return 0;
}
/*
A strange light fills the room.
Twilight is shining through the barrier.
It seems your journey is finally over.
You are filled with DETERMINATION.

=====================================
| NOIP - ATK 1048576 DEF 998244353  |
| ...the end?                       |
=====================================
 814556 LV1 HP 20/20[====]  AGE 17
 [FIGHT] [ACT] [ITEM] [X NO MERCY]
*/
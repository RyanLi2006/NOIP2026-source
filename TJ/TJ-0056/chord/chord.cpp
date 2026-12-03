#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const long long LLNF = 0x3f3f3f3f3f3f3f3f;

ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}

ll lcm(ll a,ll b){
    ll g = gcd(a,b);
    return a/g*b;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;cin>>c>>t;
    while(t--){
        ll a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        ll mine = b-a,ans = LLNF;
        bool flag = true;
        for(ll i=1;i<=sqrt(mine);i++){
            if(mine%i != 0) continue;
            ll tar1 = i,tar2 = mine/i,tar3 = mine*i;
            if(tar1 >= a){
                ll na = tar1;
                ll nb = b+tar1-a;
                ans = min(ans,lcm(na,nb));
                flag = false;
            }
            if(tar2 >= a){
                ll na = tar2;
                ll nb = b+tar2-a;
                ans = min(ans,lcm(na,nb));
                flag = false;
            }
            if(tar3 >= a){
                ll na = tar3;
                ll nb = b+tar3-a;
                ans = min(ans,lcm(na,nb));
                flag = false;
            }
        }
        if(flag) ans = min(ans,lcm(a,b));
        cout<<ans<<"\n";
    }

    return 0;
}

/*

g++ -o chord chord.cpp -O2 -std=c++14 -static

./chord < chord1.in > chord.out

diff chord.out chord1.ans

chord

*/
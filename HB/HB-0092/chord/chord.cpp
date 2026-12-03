#include <bits/stdc++.h>
using namespace std;
//g++ chord.cpp -o chord -std=c++14 -Wall -O2

typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3fLL;
int cid, T;
ll a, b;

ll gcd(ll x, ll y){
    if(y == 0) return x;
    return gcd(y, x%y);
}

ll lca_(ll x, ll y){
    return x / gcd(x, y) * y;
}

// 1~15 80pts

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    // freopen("chord1.in", "r", stdin);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin>>cid>>T;
    while(T--){
        cin>>a>>b;
        if(a == b){
            cout<<a<<'\n';
            continue;
        }
        // /*
        if(a%b==0 || b%a==0){
            cout<<max(a, b)<<'\n';
            continue;
        }
        // */
        ll minn = min(a, b), maxx = max(a, b);
        ll del = maxx - minn;
        ll ans = INF;
        // vector <int> hai;
        // ans = lca_(a+del-1, b+del-1);
        // /*
        ll mx = 0, pos = 0, w = 0;
        for(ll i=1; i<=del; i++){
            ll g = gcd(a+i-1, b+i-1);
            // if(g > mx){
            //     mx = g;
            //     pos = i;
            // }
            if((a+i-1)/g*(b+i-1) < ans){
                w = g;
                pos = i;
            }
            ans = min(ans, (a+i-1)/g*(b+i-1));
            if(g == del) break;
        }
        // */

        cout<<ans<<'\n';
        // cout<<"w = "<<w<<", pos = "<<pos<<'\n';
        // cout<<lca_(a+pos-1, b+pos-1)<<'\n';

        // for(int x=0; x<del; x++){
            
        //     cout<<"x = "<<x<<", gcd = "<<gcd(a+x, b+x);
        //     cout<<", lca = "<<lca_(a+x, b+x)<<'\n';
        // }
    }
    return 0;
}
/*
0 1

63 1000000000
*/
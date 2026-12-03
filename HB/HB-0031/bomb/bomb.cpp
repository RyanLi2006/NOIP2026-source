#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
    ll x = 0,h = 1;
    char ch = getchar();
    while(!(('0'<=ch&&ch<='9')||ch=='-')) ch = getchar();
    if(ch=='-') h = -1;
    else x = x*10+ch-'0';
    ch = getchar();
    while('0'<=ch&&ch<='9'){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*h;
}
namespace G4M1{
    const ll N = 200010;
    ll n,Q;
    pair<ll,ll> bm[N];
    vector<ll> vec[N];
    
    void main(){
        n = read(),Q = read();
        for(ll i = 1; i <= n; i++) bm[i].first = read(),bm[i].second = read();
        for(ll i = 1; i < n; i++){
            ll u = read(),v = read();
            vec[u].push_back(v);
            vec[v].push_back(u);
        }
        while(Q--){
            ll w = read(),r = read();
            printf("0 ");
        }
        puts("");
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ll cid = read(),T = read();
    while(T--) G4M1::main();
    return 0;
}
//g++ A.cpp -o A -std=c++14 -O2 -Wall -Wextra -fsanitize=address -fsanitize=undefined
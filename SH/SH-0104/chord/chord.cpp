#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b;
inline ll gcd(ll a, ll b){return (b==0)?a:gcd(b,a%b);}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin >> c >> T;
    while(T--){
        cin >> a >> b;
        if(a > b)swap(a,b);
        if(a == b){
            cout << b << "\n";
            continue;
        }
        ll dd = b - a,u,v;
        ll ans = a * b / gcd(a,b);
        for(int i = 1; i*i <= dd ; ++ i){
            if(dd%i!=0)continue;
            int d = i;
            u = (a-a%d + (a%d==0?0:d)), v = (b-b%d+(b%d==0?0:d));
            ans = min({ans,(u/d)*v,(v/d)*u});
            d = dd/i;
            u = (a-a%d + (a%d==0?0:d)), v = (b-b%d+(b%d==0?0:d));
            ans = min({ans,(u/d)*v,(v/d)*u});
        }
        cout << ans << "\n";
    }
    return 0;
}
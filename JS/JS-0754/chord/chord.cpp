#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define repe(i,a,b) for(ll i = (a);i <= (b);i++)
#define rep(i,a,b) for(ll i = (a);i < (b);i++)
#define pb push_back

ll gcd(ll a,ll b){
    if(!b) return a;
    return gcd(b,a%b);
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;
    cin >> c >> t;
    while(t--){
        ll a,b;
        cin >> a >> b;
        if(a == b+1 || b == a+1){
            cout << a*b << '\n';
        }else if(a==b){
            cout << a << '\n';
        }else{
            if(b>a) swap(a,b);
            ll c = a-b;
            ll mn = 1e18;
            for(ll i = 1;i*i <= c;i++){
                if(c % i == 0){
                    ll x = 0;
                    while(!((b+x)*(b+x+c) % i == 0 && gcd(b+x,b+x+c)==i)) x++;
                    mn = min(mn,(b+x)*(b+x+c)/i);
                    x = 0;
                    while(!((b+x)*(b+x+c) % (c/i) == 0 && gcd(b+x,b+x+c)==(c/i))) x++;
                    mn = min(mn,(b+x)*(b+x+c)/(c/i));

                }
            }
            cout << mn << '\n';
        }
    }
    
    return 0;
}
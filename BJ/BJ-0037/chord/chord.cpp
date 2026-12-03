#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 9;
const ll inf = 2e18;
ll a, b, ans;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int id, t; cin >> id >> t;
    while(t--){
        ans = inf;
        cin >> a >> b;
        if(a>b) swap(a,b);
        if(a==b){
            cout << a << endl;
            continue;
        }
        ll d = b - a;
        ans = a / __gcd(a,b) * b;
        for(ll i=1; i*i<=d; ++i){
            if(d%i!=0) continue;
            ll L1 = i, L2 = d/i;
            if(L1>=a){
                ll tempb = b + (L1-a);
                ans = min(ans, L1/__gcd(L1,tempb)*tempb);
            }
            if(L2>=a){
                ll tempb = b + (L2-a);
                ans = min(ans, L2/__gcd(L2,tempb)*tempb);
            }
        }
        ll sq = sqrt(b);
        
        for(ll i=max(1ll,a/d); i<=sq; ++i){
            ll tempa = d * i;
            if(tempa<a) continue;
            ll tempb = b + (tempa-a);
            ans = min(ans, tempa/__gcd(tempa,tempb)*tempb);
        }

        ll A = a, B = b, top = 2ll * sq;
        for(ll i=0; a+i<=sqrt(b+i) || i<=top; ++i)
            ans = min(ans, (a+i)/__gcd(a+i,b+i)*(b+i));
            
        cout << ans << endl;
    }
}
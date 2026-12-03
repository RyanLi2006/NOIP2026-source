#include <bits/stdc++.h>
#define ll long long
#define isok cout << "ok" << endl
#define db(a,n) cout << a << ":" << n << endl
using namespace std ;
const ll MAXN = 100005 ;
ll c , t , a , b , d , i , k , ans ;
vector<ll> fac ;
int main(){
    freopen("chord.in","r",stdin) ;
    freopen("chord.out","w",stdout) ;
    ios::sync_with_stdio(false) ;
    cin.tie(0) ;
    cout.tie(0) ;
    cin >> c >> t ;
    while(t--){
        cin >> a >> b ;
        if(a>b){
            swap(a,b) ;
        }
        if(b%a==0){
            cout << b << '\n' ;
            continue ;
        }
        ans = a*b/__gcd(a,b) ;
        d = b-a ;
        if(d<a){
            k = d-a%d ;
            ans = min(ans,(a+k)*(b+k)/d) ;
            cout << ans << '\n' ;
            continue ;
        }
        fac.clear() ;
        for(i=1;i*i<=d;i++){
            if(d%i==0){
                fac.push_back(i) ;
                if(i!=d/i){
                    fac.push_back(d/i) ;
                }
            }
        }
        sort(fac.begin(),fac.end()) ;
        for(auto &&x : fac){
            if(a>x){
                continue ;
            }
            ans = min(ans,x*(b+x-a)/__gcd(x,b+x-a)) ;
        }
        cout << ans << '\n' ;
    }
    return 0 ;
}

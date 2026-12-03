#include <bits/stdc++.h>
using namespace std;
#define fir first
#define sec second
template <class TT>
using vc=vector<TT>;
const long long INF=8e18;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    long long test_case, T;
    cin >> test_case >> T;
    while(T--){
        long long a, b;
        cin >> a >> b;
        if(a < b) swap(a, b);
        long long c=a-b, ans=INF;
        if(c == 0){
            cout << a << "\n";
            continue;
        }
        for(long long i=1;i*i <= c;i++){
            int x=i;
            if(c % x == 0){
                // gcd(a, b)=c
                if(a % x == 0){
                    ans=min(ans, a*b/x);
                }
                else{
                    ans=min(ans, (a/x*x+x)*(b/x*x+x)/x);
                }
            }
            x=c/i;
            if(c % x == 0){
                // gcd(a, b)=c
                if(a % x == 0){
                    ans=min(ans, a*b/x);
                }
                else{
                    ans=min(ans, (a/x*x+x)*(b/x*x+x)/x);
                }
            }
            // cerr << i << " " << ans << "\n";
        }
        cout << ans << "\n";
    }
}